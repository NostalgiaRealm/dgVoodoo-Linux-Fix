/*
 * FUN_10040dec at 10040dec
 * undefined __stdcall FUN_10040dec(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10040dec-10040e27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040dec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xc0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_1003f828(param_1);
  return;
}

