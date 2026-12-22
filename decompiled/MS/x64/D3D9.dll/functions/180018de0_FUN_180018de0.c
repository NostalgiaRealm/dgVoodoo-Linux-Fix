/*
 * FUN_180018de0 at 180018de0
 * int __fastcall FUN_180018de0(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * Address ranges: 180018de0-180018eb1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180018de0(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  
  iVar10 = 0;
  uVar9 = 0;
  if (param_4 != 0) {
    iVar1 = param_5;
    uVar3 = FUN_180002848(param_5);
    uVar4 = FUN_1800027ec(param_5);
    uVar5 = FUN_180002668(param_5);
    uVar12 = uVar5 & 0xffffffff;
    iVar1 = FUN_1800024a8(iVar1);
    do {
      bVar6 = (byte)uVar9;
      uVar11 = 1;
      if (param_3 >> (bVar6 & 0x1f) != 0) {
        uVar11 = param_3 >> (bVar6 & 0x1f);
      }
      uVar8 = 1;
      if (param_2 >> (bVar6 & 0x1f) != 0) {
        uVar8 = param_2 >> (bVar6 & 0x1f);
      }
      uVar7 = 1;
      if (param_1 >> (bVar6 & 0x1f) != 0) {
        uVar7 = param_1 >> (bVar6 & 0x1f);
      }
      iVar2 = FUN_180031cb8(uVar7,uVar8,uVar11,iVar1,(int)uVar12,(uint)uVar4,(uint)uVar3);
      uVar12 = uVar5 & 0xffffffff;
      iVar10 = iVar10 + iVar2;
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_4);
  }
  return iVar10;
}

