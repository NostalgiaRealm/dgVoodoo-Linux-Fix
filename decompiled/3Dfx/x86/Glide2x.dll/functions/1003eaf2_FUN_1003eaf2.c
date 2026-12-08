/*
 * FUN_1003eaf2 at 1003eaf2
 * undefined __stdcall FUN_1003eaf2(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003eaf2-1003eb23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003eaf2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003cc84(param_1);
  FUN_1003cd7d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x124))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

