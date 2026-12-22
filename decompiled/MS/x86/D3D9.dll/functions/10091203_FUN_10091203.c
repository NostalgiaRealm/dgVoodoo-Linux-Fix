/*
 * FUN_10091203 at 10091203
 * undefined4 __stdcall FUN_10091203(int param_1, uint param_2)
 * Address ranges: 10091203-10091226
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10091203(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 < *(uint *)(param_1 + -0x24)) {
    uVar1 = (&DAT_100e1440)[*(int *)(*(int *)(param_1 + -0x28) + param_2 * 4) * 0x8c];
  }
  return uVar1;
}

