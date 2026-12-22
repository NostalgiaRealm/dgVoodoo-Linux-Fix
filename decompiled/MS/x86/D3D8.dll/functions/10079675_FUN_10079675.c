/*
 * FUN_10079675 at 10079675
 * uint * __fastcall FUN_10079675(uint * param_1, int param_2, int param_3)
 * Address ranges: 10079675-10079791
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __fastcall FUN_10079675(uint *param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  
  iVar8 = param_3 * 0x2c;
  uVar6 = *(uint *)(&DAT_100b1158 + param_3 * 4);
  *param_1 = 0;
  *(char *)param_1 = (char)(uVar6 >> 3);
  if (uVar6 == 0x20) {
    bVar1 = (&DAT_100baa6c)[iVar8];
    cVar2 = (&DAT_100baa6a)[iVar8];
    uVar6 = CONCAT11((&DAT_100baa68)[iVar8],bVar1) & 0xfffffff9;
    uVar3 = CONCAT11((&DAT_100baa6e)[iVar8],cVar2 >> 1) & 0x7ff;
    bVar7 = (char)(uVar6 >> 8) >> 3;
    uVar5 = (ushort)CONCAT31((int3)(uVar6 >> 8),(char)uVar6 * '\x02' | (byte)uVar3) & 0x7fc;
    *(byte *)((int)param_1 + 1) = (byte)uVar5 | ((&DAT_100baa6e)[iVar8] & 0xf8) << 3 | bVar7;
    *param_1 = -(uint)(uVar3 >> 8 != 0) & 0x80000 | -(uint)((bVar1 & 7) != 0) & 0x40000 |
               -(uint)((CONCAT11(cVar2,bVar7) & 0x7ff) >> 8 != 0) & 0x20000 |
               -(uint)((char)(uVar5 >> 8) != '\0') & 0x10000 | *param_1 & 0xfff0ffff;
  }
  iVar8 = 0x4c;
  if (param_3 != 0x15) {
    iVar8 = 0x3c;
  }
  uVar6 = *param_1;
  if (*(int *)(param_2 + iVar8) == 9) {
    uVar6 = uVar6 & 0xffefffff | 0x200000;
  }
  else if (*(int *)(param_2 + iVar8) == 0x17) {
    uVar6 = uVar6 & 0xffdfffff | 0x100000;
  }
  else {
    uVar6 = uVar6 & 0xffcfffff;
  }
  uVar4 = 0;
  if ((&DAT_100b1138)[param_3] != '\0') {
    uVar4 = 0x400000;
  }
  *param_1 = uVar4 | uVar6 & 0xffbfffff;
  return param_1;
}

