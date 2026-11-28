params ["_playerPos"];
systemChat format ["Player position: %1", _playerPos];
private _trees = nearestTerrainObjects [_playerPos, ["Tree", "Bush"], 5];
systemChat format ["Trees found: %1", count _trees];

{
    _x setDamage 0.5;
} forEach _trees;

{
    if (damage _x > 0.9) then {
        _trees deleteAt _forEachIndex;
    };
} forEach _trees;
systemChat format ["Trees after filtering: %1", _trees];

_cutDownTreesCount = count _trees;
systemChat format ["Trees to cut down: %1", _cutDownTreesCount];



_progressBarTimeMult = 5;
_progressBarTime = _cutDownTreesCount * _progressBarTimeMult;
systemChat format ["Progress bar time: %1", _progressBarTime];


treesBeingCut = true;

_treeCuttingLoop = [_trees,_progressBarTimeMult] spawn {
    params ["_trees","_progressBarTimeMult"];

    _treeCuttingSoundLoop = [] spawn {
        _treeCuttingSounds = ["a3\sounds_f\weapons\hits\wood_1.wss", "a3\sounds_f\weapons\hits\wood_2.wss","a3\sounds_f\weapons\hits\wood_4.wss", "a3\sounds_f\weapons\hits\wood_5.wss", "a3\sounds_f\weapons\hits\wood_6.wss", "a3\sounds_f\weapons\hits\wood_7.wss", "a3\sounds_f\weapons\hits\wood_8.wss"];
        while {treesBeingCut} do {
            playSound3D [(selectRandom _treeCuttingSounds), player];
            sleep (random [0.9, 1.3, 1.8]);
        };
    };

    {
        player playMove "Acts_TreatingWounded03";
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
    player playMove "";
    terminate _treeCuttingSoundLoop;
}, 
{
    treesBeingCut = false;
    terminate _treeCuttingLoop;
    terminate _treeCuttingSoundLoop;
    player playMoveNow "AmovPercMstpSlowWrflDnon";
    hint "Cancelled, trees not removed.";
}, "Removing Vegetation"] call ace_common_fnc_progressBar;



/*
        
        {
            _x setDamage 1;
            systemChat format ["Tree %1 cut down.", _forEachIndex];
        } forEach _trees;
        */

        