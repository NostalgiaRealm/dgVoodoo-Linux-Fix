/*
 * FUN_1400256e8 at 1400256e8
 * uint __fastcall FUN_1400256e8(byte * param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 1400256e8-140025892
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1400256e8(byte *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  byte *pbVar9;
  
  uVar7 = (ulonglong)*param_1;
  cVar1 = (&DAT_14002c020)[uVar7];
  pbVar9 = param_1;
  while (cVar1 == '\x01') {
    pbVar9 = pbVar9 + 1;
    uVar7 = (ulonglong)*pbVar9;
    cVar1 = (&DAT_14002c020)[uVar7];
  }
  pbVar2 = pbVar9 + 1;
  if ((char)uVar7 == '-') {
    param_4 = param_4 | 2;
LAB_14002573a:
    uVar7 = (ulonglong)*pbVar2;
    pbVar2 = pbVar9 + 2;
  }
  else if ((char)uVar7 == '+') goto LAB_14002573a;
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  uVar8 = 0;
  if (param_3 == 0) {
    if ((char)uVar7 == '0') {
      if ((*pbVar2 + 0xa8 & 0xdf) == 0) {
        param_3 = 0x10;
        goto LAB_140025796;
      }
      param_3 = 8;
    }
    else {
      param_3 = 10;
    }
  }
  else if ((param_3 == 0x10) && ((char)uVar7 == '0')) {
LAB_140025796:
    if ((*pbVar2 + 0xa8 & 0xdf) == 0) {
      uVar7 = (ulonglong)pbVar2[1];
      pbVar2 = pbVar2 + 2;
    }
  }
  while (bVar4 = (byte)uVar7, 0x2f < bVar4) {
    if (bVar4 < 0x3a) {
      uVar5 = (int)(char)bVar4 - 0x30;
    }
    else {
      if (bVar4 < 0x41) break;
      if (bVar4 < 0x5b) {
        iVar6 = (int)(char)bVar4;
      }
      else {
        if (0x19 < (byte)(bVar4 + 0x9f)) break;
        iVar6 = (char)bVar4 + -0x20;
      }
      uVar5 = iVar6 - 0x37;
    }
    if (param_3 <= uVar5) break;
    uVar3 = (uint)(0xffffffff / (ulonglong)param_3);
    if ((uVar8 < uVar3) || ((uVar8 == uVar3 && (uVar5 <= (uint)(0xffffffff % (ulonglong)param_3)))))
    {
      uVar3 = 8;
      uVar8 = uVar8 * param_3 + uVar5;
    }
    else {
      uVar3 = 0xc;
    }
    bVar4 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    param_4 = param_4 | uVar3;
    uVar7 = (ulonglong)bVar4;
  }
  pbVar2 = pbVar2 + -1;
  if ((param_4 & 8) == 0) {
    if (param_2 != (undefined8 *)0x0) {
      pbVar2 = param_1;
    }
    uVar8 = 0;
    goto LAB_140025869;
  }
  if ((param_4 & 4) == 0) {
    if ((param_4 & 1) != 0) goto LAB_140025869;
    if ((param_4 >> 1 & 1) == 0) {
      if (uVar8 < 0x80000000) goto LAB_140025869;
      goto LAB_140025887;
    }
    if (uVar8 < 0x80000001) goto LAB_140025869;
  }
  else {
LAB_140025887:
    if ((param_4 & 1) != 0) {
      uVar8 = 0xffffffff;
      goto LAB_140025869;
    }
  }
  uVar8 = ((param_4 & 2) != 0) + 0x7fffffff;
LAB_140025869:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = pbVar2;
  }
  uVar5 = -uVar8;
  if ((param_4 & 2) == 0) {
    uVar5 = uVar8;
  }
  return uVar5;
}

