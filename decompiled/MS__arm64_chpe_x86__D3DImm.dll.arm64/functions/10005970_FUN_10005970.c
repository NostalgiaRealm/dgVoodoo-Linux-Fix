/*
 * FUN_10005970 at 10005970
 * undefined FUN_10005970(void)
 * Address ranges: 10005970-100059bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10005970(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_10081d30(0x9c4);
  uVar1 = iVar2 + 0x13U & 0xfffffff0;
  *(int *)(uVar1 - 4) = iVar2;
  FUN_10081f90(uVar1,0,0x9b0);
  uVar3 = FUN_10005ec0(uVar1);
  return uVar3;
}

