/*
 * FUN_100bc0f0 at 100bc0f0
 * undefined FUN_100bc0f0(void)
 * Address ranges: 100bc0f0-100bc10f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100bc0f0(int param_1)

{
  int iVar1;
  
  iVar1 = 0xf0;
  if (*(int *)(param_1 + 0xfc) == 0) {
    iVar1 = 0x48;
  }
  return iVar1 + param_1;
}

