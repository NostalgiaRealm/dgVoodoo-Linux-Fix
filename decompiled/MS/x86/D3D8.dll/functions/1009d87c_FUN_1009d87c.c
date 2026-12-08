/*
 * FUN_1009d87c at 1009d87c
 * undefined __stdcall FUN_1009d87c(int param_1, undefined4 * param_2, undefined4 * param_3)
 * Address ranges: 1009d87c-1009d89a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009d87c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *param_3 = uVar1;
  param_3[1] = 0;
  *param_2 = uVar1;
  param_2[1] = 0;
  return;
}

