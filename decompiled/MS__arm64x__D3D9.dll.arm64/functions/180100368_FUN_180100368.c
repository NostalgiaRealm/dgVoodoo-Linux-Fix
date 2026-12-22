/*
 * FUN_180100368 at 180100368
 * undefined FUN_180100368(void)
 * Address ranges: 180100368-180100593
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180100368(byte *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  
  bVar2 = *param_1;
  uVar10 = (ulonglong)param_3;
  cVar1 = (&DAT_18023f170)[bVar2];
  pbVar8 = param_1;
  while (cVar1 == '\x01') {
    pbVar8 = pbVar8 + 1;
    bVar2 = *pbVar8;
    cVar1 = (&DAT_18023f170)[bVar2];
  }
  iVar11 = (int)(char)bVar2;
  if (iVar11 == 0x2d) {
    param_4 = param_4 | 2;
LAB_1801003e0:
    iVar11 = (int)(char)pbVar8[1];
    pbVar8 = pbVar8 + 2;
  }
  else {
    if (iVar11 == 0x2b) goto LAB_1801003e0;
    pbVar8 = pbVar8 + 1;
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
      goto LAB_180100474;
    }
    if ((*pbVar8 + 0xa8 & 0xdf) != 0) {
      uVar10 = 8;
      goto LAB_180100474;
    }
    uVar10 = 0x10;
  }
  else if (iVar11 != 0x30 || param_3 != 0x10) goto LAB_180100474;
  if ((*pbVar8 + 0xa8 & 0xdf) == 0) {
    iVar11 = (int)(char)pbVar8[1];
    pbVar8 = pbVar8 + 2;
  }
LAB_180100474:
  if (uVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x180100484);
    (*pcVar5)();
  }
  uVar4 = 0;
  if (uVar10 != 0) {
    uVar4 = 0xffffffffffffffff / uVar10;
  }
  do {
    if ((iVar11 - 0x30U & 0xff) < 10) {
      uVar7 = iVar11 - 0x30;
    }
    else {
      iVar6 = func_0x00018021c708((char)iVar11);
      if (iVar6 == 0) break;
      if ((iVar11 - 0x61U & 0xff) < 0x1a) {
        iVar11 = iVar11 + -0x20;
      }
      uVar7 = iVar11 - 0x37;
    }
    uVar9 = (uint)uVar10;
    if (uVar9 <= uVar7) break;
    if (uVar12 < uVar4) {
LAB_1801004fc:
      uVar12 = uVar10 * uVar12 + (ulonglong)uVar7;
      uVar7 = 8;
    }
    else {
      if (uVar12 == uVar4) {
        if (uVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1801004e4);
          (*pcVar5)();
        }
        uVar3 = 0;
        if (uVar9 != 0) {
          uVar3 = 0xffffffff / uVar9;
        }
        if (uVar7 <= -(uVar3 * uVar9) - 1) goto LAB_1801004fc;
      }
      uVar7 = 0xc;
    }
    iVar11 = (int)(char)*pbVar8;
    param_4 = uVar7 | param_4;
    pbVar8 = pbVar8 + 1;
  } while( true );
  pbVar8 = pbVar8 + -1;
  if ((param_4 >> 3 & 1) == 0) {
    if (param_2 == (undefined8 *)0x0) {
      param_1 = pbVar8;
    }
    uVar12 = 0;
    pbVar8 = param_1;
  }
  else {
    if ((param_4 >> 2 & 1) == 0) {
      if ((param_4 & 1) != 0) goto LAB_180100550;
      if ((param_4 >> 1 & 1) == 0) {
        if (uVar12 < 0x8000000000000000) goto LAB_180100550;
      }
      else if (uVar12 < 0x8000000000000001) goto LAB_180100550;
    }
    else if ((param_4 & 1) != 0) {
      uVar12 = 0xffffffffffffffff;
      goto LAB_180100550;
    }
    uVar12 = 0x7fffffffffffffff;
    if ((param_4 & 2) != 0) {
      uVar12 = 0x8000000000000000;
    }
  }
LAB_180100550:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = pbVar8;
  }
  if ((param_4 & 2) != 0) {
    return -uVar12;
  }
  return uVar12;
}

