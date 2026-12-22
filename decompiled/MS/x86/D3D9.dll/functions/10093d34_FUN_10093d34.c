/*
 * FUN_10093d34 at 10093d34
 * int __stdcall FUN_10093d34(int param_1)
 * Address ranges: 10093d34-10093d4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10093d34(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(char *)(param_1 + -0x17) != '\0') {
    iVar1 = (*(char *)(param_1 + -0x16) != '\0') + 0x88760868;
  }
  return iVar1;
}

