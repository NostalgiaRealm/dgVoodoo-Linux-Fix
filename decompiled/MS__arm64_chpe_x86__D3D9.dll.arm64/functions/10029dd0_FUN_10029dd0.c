/*
 * FUN_10029dd0 at 10029dd0
 * undefined FUN_10029dd0(void)
 * Address ranges: 10029dd0-10029e63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029dd0(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2 - 10;
  if ((*(byte *)((uVar3 >> 3 & 3) + param_1 + ((uVar3 >> 5) + 0x329) * 4) >> (ulonglong)(uVar3 & 7)
      & 1) == 0) {
    iVar2 = *(int *)(param_1 + 0xd80) + param_2 * 0x40;
    FUN_10039490(iVar2,iVar2 + 0x4280,1);
    pbVar1 = (byte *)((uVar3 >> 3 & 3) + param_1 + ((uVar3 >> 5) + 0x329) * 4);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar3 & 7));
  }
  return;
}

