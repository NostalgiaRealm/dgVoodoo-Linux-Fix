/*
 * FUN_1002c4d0 at 1002c4d0
 * undefined FUN_1002c4d0(void)
 * Address ranges: 1002c4d0-1002c54f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c4d0(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_2 - 10;
  iVar2 = param_1 + (uVar4 >> 5) * 4 + 0xca4;
  if ((*(byte *)((uVar4 >> 3 & 3) + iVar2) >> (ulonglong)(uVar4 & 7) & 1) == 0) {
    iVar3 = *(int *)(param_1 + 0xd80) + param_2 * 0x40;
    FUN_1003ba20(iVar3,iVar3 + 0x4280,1);
    pbVar1 = (byte *)((uVar4 >> 3 & 3) + iVar2);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar4 & 7));
  }
  return;
}

