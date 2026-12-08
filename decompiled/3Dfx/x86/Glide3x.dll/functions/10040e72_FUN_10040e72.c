/*
 * FUN_10040e72 at 10040e72
 * undefined __stdcall FUN_10040e72(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10040e72-10040eaa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040e72(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x30))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_1003f828(param_1);
  return;
}

