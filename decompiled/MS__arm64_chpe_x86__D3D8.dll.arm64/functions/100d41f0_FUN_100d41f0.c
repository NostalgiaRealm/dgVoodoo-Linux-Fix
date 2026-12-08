/*
 * FUN_100d41f0 at 100d41f0
 * undefined FUN_100d41f0(void)
 * Address ranges: 100d41f0-100d4233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d41f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3a8);
  if (iVar1 != 0) {
    FUN_100daf10(iVar1);
    *(int *)(param_1 + 0x3a8) = 0;
    FUN_100d49d8(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

