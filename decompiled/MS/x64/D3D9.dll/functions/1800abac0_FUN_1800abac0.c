/*
 * FUN_1800abac0 at 1800abac0
 * uint * __fastcall FUN_1800abac0(uint * param_1, longlong param_2, uint param_3)
 * Address ranges: 1800abac0-1800abbf8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1800abac0(uint *param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  uint uVar6;
  
  *param_1 = 0;
  uVar6 = *(uint *)(&DAT_1800fca90 + (ulonglong)param_3 * 4);
  *(char *)param_1 = (char)(uVar6 >> 3);
  if (uVar6 == 0x20) {
    lVar5 = (ulonglong)param_3 * 0x2c;
    bVar1 = (&DAT_18010df24)[lVar5];
    bVar2 = (&DAT_18010df22)[lVar5];
    bVar3 = (&DAT_18010df20)[lVar5];
    bVar4 = (&DAT_18010df26)[lVar5];
    *(byte *)((longlong)param_1 + 1) =
         ((bVar1 & 0xf9) * '\x02' | (char)bVar2 >> 1) & 0xfc | (bVar4 & 0xf8) << 3 |
         (char)bVar3 >> 3;
    *param_1 = *param_1 & 0xfff0ffff;
    uVar6 = -(uint)((bVar4 & 7) != 0) & 0x80000 | -(uint)((bVar1 & 7) != 0) & 0x40000 |
            -(uint)((bVar2 & 7) != 0) & 0x20000 | -(uint)((bVar3 & 7) != 0) & 0x10000 | *param_1;
    *param_1 = uVar6;
  }
  else {
    uVar6 = *param_1;
  }
  lVar5 = 0x88;
  if (param_3 != 0x15) {
    lVar5 = 0x78;
  }
  if (*(int *)(lVar5 + param_2) == 9) {
    uVar6 = uVar6 & 0xffefffff | 0x200000;
  }
  else if (*(int *)(lVar5 + param_2) == 0x17) {
    uVar6 = uVar6 & 0xffdfffff | 0x100000;
  }
  else {
    uVar6 = uVar6 & 0xffcfffff;
  }
  *param_1 = -(uint)((&DAT_1800fcb38)[param_3] != '\0') & 0x400000 | uVar6 & 0xffbfffff;
  return param_1;
}

