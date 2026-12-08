/*
 * FUN_10093c94 at 10093c94
 * int __stdcall FUN_10093c94(int param_1)
 * Address ranges: 10093c94-10093caf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10093c94(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(char *)(param_1 + -0x17) != '\0') {
    iVar1 = (*(char *)(param_1 + -0x16) != '\0') + 0x88760868;
  }
  return iVar1;
}

