/*
 * FUN_1800f2438 at 1800f2438
 * undefined __fastcall FUN_1800f2438(undefined8 param_1, longlong param_2, longlong param_3, uint param_4, uint param_5)
 * Address ranges: 1800f2438-1800f255a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f2438(undefined8 param_1,longlong param_2,longlong param_3,uint param_4,uint param_5)

{
  ulonglong *puVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (param_4 < param_5) {
    uVar6 = param_4;
    do {
      bVar2 = (byte)uVar6;
      uVar7 = uVar6 >> 6;
      uVar6 = (uVar6 & 0xffffffc0) + 0x40;
      uVar3 = -1L << (bVar2 & 0x3f);
      uVar8 = 0xffffffffffffffffU >> (0x40 - ((byte)param_5 & 0x3f) & 0x3f) & uVar3;
      if (uVar6 <= param_5) {
        uVar8 = uVar3;
      }
      puVar1 = (ulonglong *)(param_2 + (ulonglong)uVar7 * 8);
      *puVar1 = *puVar1 & ~uVar8;
    } while (uVar6 < param_5);
  }
  uVar8 = (ulonglong)param_4 + 0x3f >> 6;
  uVar6 = param_5 >> 6;
  if ((uint)uVar8 < uVar6) {
    do {
      bVar2 = (byte)uVar8;
      uVar5 = uVar8 >> 6;
      uVar7 = ((uint)uVar8 & 0xffffffc0) + 0x40;
      uVar8 = (ulonglong)uVar7;
      uVar4 = -1L << (bVar2 & 0x3f);
      uVar3 = 0xffffffffffffffffU >> (0x40 - ((byte)uVar6 & 0x3f) & 0x3f) & uVar4;
      if (uVar7 <= uVar6) {
        uVar3 = uVar4;
      }
      puVar1 = (ulonglong *)(param_3 + uVar5 * 8);
      *puVar1 = *puVar1 & ~uVar3;
    } while (uVar7 < uVar6);
  }
  uVar6 = param_5 >> 6;
  if ((param_5 & 0x3f) == 0) {
    uVar6 = (param_5 >> 6) - 1;
  }
  uVar7 = param_4 >> 6 & 0x3f;
  uVar8 = *(ulonglong *)(param_3 + (ulonglong)(param_4 >> 0xc) * 8);
  if (*(longlong *)(param_2 + (ulonglong)(param_4 >> 6) * 8) == -1) {
    uVar8 = uVar8 | 1L << uVar7;
  }
  else {
    uVar8 = uVar8 & ~(1L << uVar7);
  }
  *(ulonglong *)(param_3 + (ulonglong)(param_4 >> 0xc) * 8) = uVar8;
  uVar8 = *(ulonglong *)(param_3 + (ulonglong)(uVar6 >> 6) * 8);
  if (*(longlong *)(param_2 + (ulonglong)uVar6 * 8) == -1) {
    uVar8 = uVar8 | 1L << (uVar6 & 0x3f);
  }
  else {
    uVar8 = uVar8 & ~(1L << (uVar6 & 0x3f));
  }
  *(ulonglong *)(param_3 + (ulonglong)(uVar6 >> 6) * 8) = uVar8;
  return;
}

