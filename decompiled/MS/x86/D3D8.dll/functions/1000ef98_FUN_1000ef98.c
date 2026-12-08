/*
 * FUN_1000ef98 at 1000ef98
 * uint __fastcall FUN_1000ef98(int param_1)
 * Address ranges: 1000ef98-1000efad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1000ef98(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_100ad7d5(param_1 + 0x24);
  uVar2 = iVar1 + 0x23U & 0xffffffe0;
  *(int *)(uVar2 - 4) = iVar1;
  return uVar2;
}

