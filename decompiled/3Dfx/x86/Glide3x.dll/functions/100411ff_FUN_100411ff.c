/*
 * FUN_100411ff at 100411ff
 * undefined __stdcall FUN_100411ff(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100411ff-10041233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100411ff(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xdc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

