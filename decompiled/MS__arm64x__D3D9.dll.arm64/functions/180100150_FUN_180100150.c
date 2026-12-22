/*
 * FUN_180100150 at 180100150
 * undefined FUN_180100150(void)
 * Address ranges: 180100150-180100367
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180100150(byte *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  
  bVar2 = *param_1;
  cVar1 = (&DAT_18023f170)[bVar2];
  pbVar9 = param_1;
  while (cVar1 == '\x01') {
    pbVar9 = pbVar9 + 1;
    bVar2 = *pbVar9;
    cVar1 = (&DAT_18023f170)[bVar2];
  }
  iVar10 = (int)(char)bVar2;
  if (iVar10 == 0x2d) {
    param_4 = param_4 | 2;
LAB_1801001c8:
    iVar10 = (int)(char)pbVar9[1];
    pbVar9 = pbVar9 + 2;
  }
  else {
    if (iVar10 == 0x2b) goto LAB_1801001c8;
    pbVar9 = pbVar9 + 1;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  uVar8 = 0;
  if (param_3 == 0) {
    if (iVar10 != 0x30) {
      param_3 = 10;
      goto LAB_18010025c;
    }
    if ((*pbVar9 + 0xa8 & 0xdf) != 0) {
      param_3 = 8;
      goto LAB_18010025c;
    }
    param_3 = 0x10;
  }
  else if (iVar10 != 0x30 || param_3 != 0x10) goto LAB_18010025c;
  if ((*pbVar9 + 0xa8 & 0xdf) == 0) {
    iVar10 = (int)(char)pbVar9[1];
    pbVar9 = pbVar9 + 2;
  }
LAB_18010025c:
  if (param_3 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x180100268);
    (*pcVar5)();
  }
  uVar3 = 0;
  if (param_3 != 0) {
    uVar3 = 0xffffffff / param_3;
  }
  do {
    if ((iVar10 - 0x30U & 0xff) < 10) {
      uVar7 = iVar10 - 0x30;
    }
    else {
      iVar6 = func_0x00018021c708((char)iVar10);
      if (iVar6 == 0) break;
      if ((iVar10 - 0x61U & 0xff) < 0x1a) {
        iVar10 = iVar10 + -0x20;
      }
      uVar7 = iVar10 - 0x37;
    }
    if (param_3 <= uVar7) break;
    if (uVar8 < uVar3) {
LAB_1801002d4:
      uVar8 = uVar7 + uVar8 * param_3;
      uVar7 = 8;
    }
    else {
      if (uVar8 == uVar3) {
        uVar4 = 0;
        if (param_3 != 0) {
          uVar4 = 0xffffffff / param_3;
        }
        if (uVar7 <= -(uVar4 * param_3) - 1) goto LAB_1801002d4;
      }
      uVar7 = 0xc;
    }
    iVar10 = (int)(char)*pbVar9;
    param_4 = uVar7 | param_4;
    pbVar9 = pbVar9 + 1;
  } while( true );
  pbVar9 = pbVar9 + -1;
  if ((param_4 >> 3 & 1) == 0) {
    if (param_2 == (undefined8 *)0x0) {
      param_1 = pbVar9;
    }
    uVar8 = 0;
    pbVar9 = param_1;
  }
  else {
    if ((param_4 >> 2 & 1) == 0) {
      if ((param_4 & 1) != 0) goto LAB_180100324;
      if ((param_4 >> 1 & 1) == 0) {
        if (uVar8 < 0x80000000) goto LAB_180100324;
      }
      else if (uVar8 < 0x80000001) goto LAB_180100324;
    }
    else if ((param_4 & 1) != 0) {
      uVar8 = 0xffffffff;
      goto LAB_180100324;
    }
    uVar8 = 0x7fffffff;
    if ((param_4 & 2) != 0) {
      uVar8 = 0x80000000;
    }
  }
LAB_180100324:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = pbVar9;
  }
  if ((param_4 & 2) != 0) {
    return -uVar8;
  }
  return uVar8;
}

