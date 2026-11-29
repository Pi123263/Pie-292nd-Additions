params ["_player",["_vehicle", false]];
if !(local _player) exitWith {
    systemChat "exited with local player check";
};
_playerPos = getPos _player;
systemChat format ["Player position: %1", _playerPos];

_treeCuttingRadius = 5;
if (_vehicle) then {_treeCuttingRadius = 20;};
private _trees = nearestTerrainObjects [_playerPos, ["Tree", "Bush"], _treeCuttingRadius];
systemChat format ["Trees found: %1", count _trees];

/*
{
    _x setDamage 0.5;
} forEach _trees;
*/


{
    if (damage _x > 0.9) then {
        _trees deleteAt _forEachIndex;
    };
} forEach _trees;
systemChat format ["Trees after filtering: %1", _trees];

_cutDownTreesCount = count _trees;
systemChat format ["Trees to cut down: %1", _cutDownTreesCount];



_progressBarTimeMult = 10;
if (_vehicle) then {_progressBarTimeMult = 2;} else {_progressBarTimeMult = 5;};
_progressBarTime = _cutDownTreesCount * _progressBarTimeMult;
systemChat format ["Progress bar time: %1", _progressBarTime];


treesBeingCut = true;
treeCuttingFinished = false;

_treeCuttingLoop = [_trees,_progressBarTimeMult,_vehicle] spawn {
    params ["_trees","_progressBarTimeMult","_vehicle"];

    _treeCuttingSoundLoop = [] spawn {
        _treeCuttingSounds = ["a3\sounds_f\weapons\hits\wood_1.wss", "a3\sounds_f\weapons\hits\wood_2.wss","a3\sounds_f\weapons\hits\wood_4.wss", "a3\sounds_f\weapons\hits\wood_5.wss", "a3\sounds_f\weapons\hits\wood_6.wss", "a3\sounds_f\weapons\hits\wood_7.wss", "a3\sounds_f\weapons\hits\wood_8.wss"];
        while {treesBeingCut} do {
            playSound3D [(selectRandom _treeCuttingSounds), player];
            sleep (random [0.9, 1.3, 1.8]);
        };
    };

    _hideTreesSpawn = [_trees,_vehicle] spawn {
        params ["_trees","_vehicle"];

        _hideTreeSmokeFX = "#particlesource" createVehicleLocal (getPos (_trees select 0));
        _hideTreeSmokeFX setParticleClass "HouseDestrSmokeLongSmall";
        //_hideTreeSmokeFX attachTo [_object, [0,0,0]];

        //MineDust3
        waitUntil {!(treesBeingCut)};
        if (!treeCuttingFinished) exitWith {
            deleteVehicle _hideTreeSmokeFX;
            systemChat "Tree cutting cancelled, trees not removed.";
        };
        //params ["_trees"];
        sleep 2;
        {
            if (_x damage > 0.9) then {hideObjectGlobal _x;};
            sleep 0.2;
        } forEach _trees;
        sleep 5;
        
        deleteVehicle _hideTreeSmokeFX;
    };

    {
        if (!_vehicle) then {player playMove "Acts_TreatingWounded03";};
        
        if (!treesBeingCut) exitWith {};
        sleep _progressBarTimeMult;
        
        _x setDamage 1;
        playSound3D ["a3\sounds_f\weapons\hits\wood_3.wss", player];
        systemChat format ["Tree %1 cut down.", _forEachIndex];
    } forEach _trees;
    treesBeingCut = false;
    terminate _treeCuttingSoundLoop;
    player playMoveNow "AmovPercMstpSlowWrflDnon";

};

[_progressBarTime, [], 
{
    Hint "Finished!";
    if (!_vehicle) then {player playMove "AmovPercMstpSlowWrflDnon";};
    terminate _treeCuttingSoundLoop;
    treesBeingCut = false;
    treeCuttingFinished = true;
}, 
{
    treesBeingCut = false;
    treeCuttingFinished = false;
    terminate _treeCuttingLoop;
    terminate _treeCuttingSoundLoop;
    if (!_vehicle) then {player playMove "AmovPercMstpSlowWrflDnon";};
    hint "Cancelled, trees not removed.";
}, "Removing Vegetation", {true}, ["isNotInside"]] call ace_common_fnc_progressBar;



/*
        
        {
            _x setDamage 1;
            systemChat format ["Tree %1 cut down.", _forEachIndex];
        } forEach _trees;
        */


//[5, [], {Hint "Finished!"}, {hint "Failure!"}, "My Title", {}, ["isNotInside"]] call ace_common_fnc_progressBar;