/*
 * FUN_10067740 at 10067740
 * undefined FUN_10067740(void)
 * Address ranges: 10067740-10067783
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10067740(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3a8);
  if (iVar1 != 0) {
    FUN_1006c9d0(iVar1);
    *(int *)(param_1 + 0x3a8) = 0;
    FUN_10067f38(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

