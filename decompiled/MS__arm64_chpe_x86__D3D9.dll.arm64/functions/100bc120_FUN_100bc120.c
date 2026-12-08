/*
 * FUN_100bc120 at 100bc120
 * undefined FUN_100bc120(void)
 * Address ranges: 100bc120-100bc143
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100bc120(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

