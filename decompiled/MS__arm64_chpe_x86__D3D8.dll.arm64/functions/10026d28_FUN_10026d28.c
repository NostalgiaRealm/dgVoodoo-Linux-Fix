/*
 * FUN_10026d28 at 10026d28
 * undefined FUN_10026d28(void)
 * Address ranges: 10026d28-10026da7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10026d28(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_2 - 10;
  iVar2 = param_1 + (uVar4 >> 5) * 4 + 0x9e0;
  if ((*(byte *)((uVar4 >> 3 & 3) + iVar2) >> (ulonglong)(uVar4 & 7) & 1) == 0) {
    iVar3 = *(int *)(param_1 + 0xabc) + param_2 * 0x40;
    FUN_100323a8(iVar3,iVar3 + 0x4280,1);
    pbVar1 = (byte *)((uVar4 >> 3 & 3) + iVar2);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar4 & 7));
  }
  return;
}

