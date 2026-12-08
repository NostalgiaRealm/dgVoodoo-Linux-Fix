/*
 * FUN_10106930 at 10106930
 * undefined FUN_10106930(void)
 * Address ranges: 10106930-10106973
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10106930(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3a8);
  if (iVar1 != 0) {
    FUN_1010dac0(iVar1);
    *(int *)(param_1 + 0x3a8) = 0;
    FUN_10107118(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

