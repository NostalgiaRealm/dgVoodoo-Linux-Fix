/*
 * FUN_100cd110 at 100cd110
 * undefined FUN_100cd110(void)
 * Address ranges: 100cd110-100cd133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100cd110(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

