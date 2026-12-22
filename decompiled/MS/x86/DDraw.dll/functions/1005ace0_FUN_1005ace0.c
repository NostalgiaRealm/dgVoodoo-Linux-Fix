/*
 * FUN_1005ace0 at 1005ace0
 * undefined __stdcall FUN_1005ace0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * Address ranges: 1005ace0-1005acfe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005ace0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *param_3 = uVar1;
  param_3[1] = 0;
  *param_2 = uVar1;
  param_2[1] = 0;
  return;
}

