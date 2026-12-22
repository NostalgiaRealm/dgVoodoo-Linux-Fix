/*
 * FUN_100cb560 at 100cb560
 * undefined FUN_100cb560(void)
 * Address ranges: 100cb560-100cb5bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100cb560(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_2 * param_3;
  iVar2 = uVar1 * 0x20;
  if (uVar1 >> 0x1b != 0) {
    iVar2 = -1;
  }
  iVar2 = FUN_10156250(iVar2);
  *(int *)(param_1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    FUN_10156570(iVar2,0,((ulonglong)uVar1 & 0x7ffffff) << 5);
  }
  return *(int *)(param_1 + 0x14) != 0;
}

