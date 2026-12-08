/*
 * FUN_10005bf0 at 10005bf0
 * int __stdcall FUN_10005bf0(uint param_1)
 * Address ranges: 10005bf0-10005c0c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10005bf0(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x18) {
    iVar1 = *(int *)(&DAT_100b1710 + param_1 * 4);
  }
  else {
    iVar1 = param_1 - 0xf6;
  }
  return iVar1;
}

