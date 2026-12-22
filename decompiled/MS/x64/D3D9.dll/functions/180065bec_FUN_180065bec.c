/*
 * FUN_180065bec at 180065bec
 * undefined __fastcall FUN_180065bec(undefined8 param_1, longlong param_2, ushort * param_3, uint * param_4, uint * param_5)
 * Address ranges: 180065bec-180065c4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180065bec(undefined8 param_1,longlong param_2,ushort *param_3,uint *param_4,uint *param_5)

{
  ushort uVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if ((*param_3 & 0xf0) == 0xa0) {
    bVar2 = (byte)*param_3 & 7;
    uVar4 = 1 << bVar2;
    uVar3 = 0x100;
    if ((*param_3 & 0x100) == 0) {
      *param_4 = *param_4 | uVar4;
    }
    else {
      uVar3 = 0x180;
      *param_5 = *param_5 | uVar4;
    }
    uVar3 = uVar3 | (ulonglong)bVar2 << 4;
    uVar1 = *(ushort *)(uVar3 + param_2) | 0x200;
    if ((*param_3 & 0x200) == 0) {
      uVar1 = *(ushort *)(uVar3 + param_2);
    }
    *param_3 = uVar1;
  }
  return;
}

