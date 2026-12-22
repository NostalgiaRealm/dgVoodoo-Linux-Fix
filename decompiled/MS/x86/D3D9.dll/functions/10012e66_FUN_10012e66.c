/*
 * FUN_10012e66 at 10012e66
 * uint __fastcall FUN_10012e66(int param_1)
 * Address ranges: 10012e66-10012e7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10012e66(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_100d0a95(param_1 + 0x24);
  uVar2 = iVar1 + 0x23U & 0xffffffe0;
  *(int *)(uVar2 - 4) = iVar1;
  return uVar2;
}

