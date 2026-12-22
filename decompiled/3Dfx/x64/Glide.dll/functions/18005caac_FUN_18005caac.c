/*
 * FUN_18005caac at 18005caac
 * ulonglong __fastcall FUN_18005caac(byte * param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 18005caac-18005cc6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18005caac(byte *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  char cVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  
  uVar5 = (ulonglong)*param_1;
  cVar1 = (&DAT_18006a050)[uVar5];
  pbVar7 = param_1;
  while (cVar1 == '\x01') {
    pbVar7 = pbVar7 + 1;
    uVar5 = (ulonglong)*pbVar7;
    cVar1 = (&DAT_18006a050)[uVar5];
  }
  pbVar8 = pbVar7 + 1;
  if ((char)uVar5 == '-') {
    param_4 = param_4 | 2;
LAB_18005cb00:
    uVar5 = (ulonglong)*pbVar8;
    pbVar8 = pbVar7 + 2;
  }
  else if ((char)uVar5 == '+') goto LAB_18005cb00;
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  uVar9 = 0;
  if (param_3 == 0) {
    if ((char)uVar5 == '0') {
      if ((*pbVar8 + 0xa8 & 0xdf) == 0) {
        param_3 = 0x10;
        goto LAB_18005cb5d;
      }
      param_3 = 8;
    }
    else {
      param_3 = 10;
    }
  }
  else if ((param_3 == 0x10) && ((char)uVar5 == '0')) {
LAB_18005cb5d:
    if ((*pbVar8 + 0xa8 & 0xdf) == 0) {
      uVar5 = (ulonglong)pbVar8[1];
      pbVar8 = pbVar8 + 2;
    }
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = CONCAT44(0,param_3);
  uVar4 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / auVar2,0);
  while (bVar6 = (byte)uVar5, 0x2f < bVar6) {
    if (bVar6 < 0x3a) {
      uVar10 = (int)(char)bVar6 - 0x30;
    }
    else {
      if (bVar6 < 0x41) break;
      if (bVar6 < 0x5b) {
        iVar11 = (int)(char)bVar6;
      }
      else {
        if (0x19 < (byte)(bVar6 + 0x9f)) break;
        iVar11 = (char)bVar6 + -0x20;
      }
      uVar10 = iVar11 - 0x37;
    }
    if (param_3 <= uVar10) break;
    if ((uVar9 < uVar4) || ((uVar9 == uVar4 && (uVar10 <= (uint)(0xffffffff % (ulonglong)param_3))))
       ) {
      uVar3 = 8;
      uVar9 = (ulonglong)uVar10 + CONCAT44(0,param_3) * uVar9;
    }
    else {
      uVar3 = 0xc;
    }
    bVar6 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    param_4 = param_4 | uVar3;
    uVar5 = (ulonglong)bVar6;
  }
  pbVar8 = pbVar8 + -1;
  if ((param_4 & 8) == 0) {
    if (param_2 != (undefined8 *)0x0) {
      pbVar8 = param_1;
    }
    uVar9 = 0;
    goto LAB_18005cc40;
  }
  if ((param_4 & 4) == 0) {
    if ((param_4 & 1) != 0) goto LAB_18005cc40;
    if ((param_4 >> 1 & 1) == 0) {
      if (uVar9 < 0x8000000000000000) goto LAB_18005cc40;
      goto LAB_18005cc61;
    }
    if (uVar9 < 0x8000000000000001) goto LAB_18005cc40;
  }
  else {
LAB_18005cc61:
    if ((param_4 & 1) != 0) {
      uVar9 = 0xffffffffffffffff;
      goto LAB_18005cc40;
    }
  }
  uVar9 = (ulonglong)((param_4 & 2) != 0) + 0x7fffffffffffffff;
LAB_18005cc40:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = pbVar8;
  }
  uVar5 = -uVar9;
  if ((param_4 & 2) == 0) {
    uVar5 = uVar9;
  }
  return uVar5;
}

