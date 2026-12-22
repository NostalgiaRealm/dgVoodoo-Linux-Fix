/*
 * FUN_180060a28 at 180060a28
 * undefined __cdecl FUN_180060a28(undefined8 param_1, longlong param_2, longlong param_3, uint param_4, uint param_5)
 * Address ranges: 180060a28-180060b33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060a28(undefined8 param_1,longlong param_2,longlong param_3,uint param_4,uint param_5)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (param_4 < param_5) {
    uVar2 = (ulonglong)param_4;
    do {
      uVar6 = -1L << (uVar2 & 0x3f);
      uVar1 = ((uint)uVar2 & 0xffffffc0) + 0x40;
      if (param_5 < uVar1) {
        uVar6 = 0xffffffffffffffffU >> (0x40 - (ulonglong)param_5 & 0x3f) & uVar6;
      }
      *(ulonglong *)(param_2 + (uVar2 >> 6) * 8) =
           *(ulonglong *)(param_2 + (uVar2 >> 6) * 8) & (uVar6 ^ 0xffffffffffffffff);
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < param_5);
  }
  uVar2 = (ulonglong)param_4 + 0x3f >> 6;
  if ((uint)uVar2 < param_5 >> 6) {
    do {
      uVar1 = ((uint)uVar2 & 0xffffffc0) + 0x40;
      uVar6 = -1L << (uVar2 & 0x3f);
      if (param_5 >> 6 < uVar1) {
        uVar6 = 0xffffffffffffffffU >> (0x40 - ((ulonglong)(param_5 >> 6) & 0x3f) & 0x3f) & uVar6;
      }
      *(ulonglong *)(param_3 + (uVar2 >> 6) * 8) =
           *(ulonglong *)(param_3 + (uVar2 >> 6) * 8) & (uVar6 ^ 0xffffffffffffffff);
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < param_5 >> 6);
  }
  uVar6 = *(ulonglong *)(param_3 + (ulonglong)(param_4 >> 0xc) * 8);
  uVar4 = 1L << ((ulonglong)(param_4 >> 6) & 0x3f);
  uVar2 = uVar6 & (uVar4 ^ 0xffffffffffffffff);
  if (*(longlong *)(param_2 + (ulonglong)(param_4 >> 6) * 8) == -1) {
    uVar2 = uVar4 | uVar6;
  }
  *(ulonglong *)(param_3 + (ulonglong)(param_4 >> 0xc) * 8) = uVar2;
  uVar2 = (ulonglong)(param_5 >> 6) - 1;
  if ((param_5 & 0x3f) != 0) {
    uVar2 = (ulonglong)(param_5 >> 6);
  }
  uVar3 = uVar2 >> 6 & 0x3ffffff;
  uVar4 = *(ulonglong *)(param_3 + uVar3 * 8);
  uVar5 = 1L << (uVar2 & 0x3f);
  uVar6 = uVar4 & (uVar5 ^ 0xffffffffffffffff);
  if (*(longlong *)(param_2 + (uVar2 & 0xffffffff) * 8) == -1) {
    uVar6 = uVar4 | uVar5;
  }
  *(ulonglong *)(param_3 + uVar3 * 8) = uVar6;
  return;
}

