/*
 * FUN_100ba4e0 at 100ba4e0
 * undefined FUN_100ba4e0(void)
 * Address ranges: 100ba4e0-100ba53f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100ba4e0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_2 * param_3;
  iVar2 = uVar1 * 0x20;
  if (uVar1 >> 0x1b != 0) {
    iVar2 = -1;
  }
  iVar2 = FUN_10132720(iVar2);
  *(int *)(param_1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    FUN_10132a40(iVar2,0,((ulonglong)uVar1 & 0x7ffffff) << 5);
  }
  return *(int *)(param_1 + 0x14) != 0;
}

