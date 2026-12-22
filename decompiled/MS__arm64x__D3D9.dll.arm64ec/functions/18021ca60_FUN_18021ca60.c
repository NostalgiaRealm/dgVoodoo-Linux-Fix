/*
 * FUN_18021ca60 at 18021ca60
 * undefined FUN_18021ca60(void)
 * Address ranges: 18021ca60-18021cc93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18021ca60(byte *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  code *pcVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  
  bVar2 = *param_1;
  uVar10 = (ulonglong)param_3;
  cVar1 = (&DAT_18023f060)[bVar2];
  pbVar7 = param_1;
  while (cVar1 == '\x01') {
    pbVar7 = pbVar7 + 1;
    bVar2 = *pbVar7;
    cVar1 = (&DAT_18023f060)[bVar2];
  }
  iVar11 = (int)(char)bVar2;
  if (iVar11 == 0x2d) {
    param_4 = param_4 | 2;
LAB_18021cad4:
    iVar11 = (int)(char)pbVar7[1];
    pbVar7 = pbVar7 + 2;
  }
  else {
    if (iVar11 == 0x2b) goto LAB_18021cad4;
    pbVar7 = pbVar7 + 1;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  uVar12 = 0;
  if (param_3 == 0) {
    if (iVar11 != 0x30) {
      uVar10 = 10;
      goto LAB_18021cb68;
    }
    if ((*pbVar7 + 0xa8 & 0xdf) != 0) {
      uVar10 = 8;
      goto LAB_18021cb68;
    }
    uVar10 = 0x10;
  }
  else if (iVar11 != 0x30 || param_3 != 0x10) goto LAB_18021cb68;
  if ((*pbVar7 + 0xa8 & 0xdf) == 0) {
    iVar11 = (int)(char)pbVar7[1];
    pbVar7 = pbVar7 + 2;
  }
LAB_18021cb68:
  if (uVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18021cb78);
    (*pcVar5)();
  }
  uVar4 = 0;
  if (uVar10 != 0) {
    uVar4 = 0xffffffffffffffff / uVar10;
  }
  do {
    if ((iVar11 - 0x30U & 0xff) < 10) {
      uVar8 = iVar11 - 0x30;
    }
    else {
      iVar6 = FUN_18021c708((char)iVar11);
      if (iVar6 == 0) break;
      if ((iVar11 - 0x61U & 0xff) < 0x1a) {
        iVar11 = iVar11 + -0x20;
      }
      uVar8 = iVar11 - 0x37;
    }
    uVar9 = (uint)uVar10;
    if (uVar9 <= uVar8) break;
    if (uVar12 < uVar4) {
LAB_18021cbfc:
      uVar12 = uVar10 * uVar12 + (ulonglong)uVar8;
      uVar8 = 8;
    }
    else {
      if (uVar12 == uVar4) {
        if (uVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18021cbe4);
          (*pcVar5)();
        }
        uVar3 = 0;
        if (uVar9 != 0) {
          uVar3 = 0xffffffff / uVar9;
        }
        if (uVar8 <= -(uVar3 * uVar9) - 1) goto LAB_18021cbfc;
      }
      uVar8 = 0xc;
    }
    iVar11 = (int)(char)*pbVar7;
    param_4 = uVar8 | param_4;
    pbVar7 = pbVar7 + 1;
  } while( true );
  pbVar7 = pbVar7 + -1;
  if ((param_4 >> 3 & 1) == 0) {
    if (param_2 == (undefined8 *)0x0) {
      param_1 = pbVar7;
    }
    uVar12 = 0;
    pbVar7 = param_1;
  }
  else {
    if ((param_4 >> 2 & 1) == 0) {
      if ((param_4 & 1) != 0) goto LAB_18021cc54;
      if ((param_4 >> 1 & 1) == 0) {
        if (uVar12 < 0x8000000000000000) goto LAB_18021cc54;
      }
      else if (uVar12 < 0x8000000000000001) goto LAB_18021cc54;
    }
    else if ((param_4 & 1) != 0) {
      uVar12 = 0xffffffffffffffff;
      goto LAB_18021cc54;
    }
    uVar12 = 0x7fffffffffffffff;
    if ((param_4 & 2) != 0) {
      uVar12 = 0x8000000000000000;
    }
  }
LAB_18021cc54:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = pbVar7;
  }
  if ((param_4 & 2) != 0) {
    return -uVar12;
  }
  return uVar12;
}

