/*
 * FUN_10005920 at 10005920
 * undefined FUN_10005920(void)
 * Address ranges: 10005920-1000596b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10005920(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_100894d0(0x9c4);
  uVar1 = iVar2 + 0x13U & 0xfffffff0;
  *(int *)(uVar1 - 4) = iVar2;
  FUN_10089730(uVar1,0,0x9b0);
  uVar3 = FUN_10005e80(uVar1);
  return uVar3;
}

