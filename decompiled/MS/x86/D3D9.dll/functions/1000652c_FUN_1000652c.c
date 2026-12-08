/*
 * FUN_1000652c at 1000652c
 * int __stdcall FUN_1000652c(uint param_1)
 * Address ranges: 1000652c-10006548
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000652c(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x18) {
    iVar1 = *(int *)(&DAT_100d5b90 + param_1 * 4);
  }
  else {
    iVar1 = param_1 - 0xf6;
  }
  return iVar1;
}

