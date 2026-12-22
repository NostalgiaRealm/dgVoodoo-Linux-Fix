/*
 * FUN_1000ef75 at 1000ef75
 * uint __fastcall FUN_1000ef75(int param_1)
 * Address ranges: 1000ef75-1000ef8a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1000ef75(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_100ae355(param_1 + 0x24);
  uVar2 = iVar1 + 0x23U & 0xffffffe0;
  *(int *)(uVar2 - 4) = iVar1;
  return uVar2;
}

