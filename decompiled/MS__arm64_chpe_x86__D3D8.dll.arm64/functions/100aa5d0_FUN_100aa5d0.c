/*
 * FUN_100aa5d0 at 100aa5d0
 * undefined FUN_100aa5d0(void)
 * Address ranges: 100aa5d0-100aa5ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100aa5d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0xf0;
  if (*(int *)(param_1 + 0xfc) == 0) {
    iVar1 = 0x48;
  }
  return iVar1 + param_1;
}

