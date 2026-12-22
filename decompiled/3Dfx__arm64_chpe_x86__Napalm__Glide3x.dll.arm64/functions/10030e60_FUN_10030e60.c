/*
 * FUN_10030e60 at 10030e60
 * undefined FUN_10030e60(void)
 * Address ranges: 10030e60-10030ea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030e60(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[2];
  *(int *)(iVar1 + 0x2cf0) = param_1[1];
  *(int *)(iVar1 + 0x2cf4) = iVar2;
  *(undefined1 *)(iVar1 + 0x2dac) = 1;
  return;
}

