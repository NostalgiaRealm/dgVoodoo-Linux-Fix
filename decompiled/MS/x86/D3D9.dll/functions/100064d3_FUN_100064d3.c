/*
 * FUN_100064d3 at 100064d3
 * int __stdcall FUN_100064d3(uint param_1)
 * Address ranges: 100064d3-100064ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100064d3(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x18) {
    iVar1 = *(int *)(&DAT_100d6010 + param_1 * 4);
  }
  else {
    iVar1 = param_1 - 0xf6;
  }
  return iVar1;
}

