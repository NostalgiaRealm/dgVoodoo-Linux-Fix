/*
 * FUN_10021790 at 10021790
 * undefined FUN_10021790(void)
 * Address ranges: 10021790-100217b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10021790(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}

