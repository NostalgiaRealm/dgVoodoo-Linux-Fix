/*
 * FUN_1008d6b8 at 1008d6b8
 * undefined FUN_1008d6b8(void)
 * Address ranges: 1008d6b8-1008d90f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1008d6b8(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  bVar3 = *param_1;
  cVar2 = (&DAT_100b3060)[bVar3];
  pbVar1 = param_1;
  while (cVar2 == '\x01') {
    pbVar1 = pbVar1 + 1;
    bVar3 = *pbVar1;
    cVar2 = (&DAT_100b3060)[bVar3];
  }
  iVar9 = (int)(char)bVar3;
  pbVar10 = pbVar1 + 1;
  if (iVar9 == 0x2d) {
    param_4 = param_4 | 2;
LAB_1008d738:
    iVar9 = (int)(char)*pbVar10;
    pbVar10 = pbVar1 + 2;
  }
  else if (iVar9 == 0x2b) goto LAB_1008d738;
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  uVar11 = 0;
  if (param_3 == 0) {
    if (iVar9 != 0x30) {
      uVar13 = 10;
      goto LAB_1008d7d4;
    }
    if ((*pbVar10 + 0xa8 & 0xdf) != 0) {
      uVar13 = 8;
      goto LAB_1008d7d4;
    }
    uVar13 = 0x10;
  }
  else {
    uVar13 = (ulonglong)param_3;
    if (iVar9 != 0x30 || param_3 != 0x10) goto LAB_1008d7d4;
  }
  if ((*pbVar10 + 0xa8 & 0xdf) == 0) {
    iVar9 = (int)(char)pbVar10[1];
    pbVar10 = pbVar10 + 2;
  }
LAB_1008d7d4:
  if (uVar13 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x1008d7e4);
    (*(code *)uVar6)();
  }
  uVar5 = 0;
  if (uVar13 != 0) {
    uVar5 = 0xffffffffffffffff / uVar13;
  }
  do {
    if ((iVar9 - 0x30U & 0xff) < 10) {
      uVar8 = iVar9 - 0x30;
    }
    else {
      iVar7 = FUN_1008d2d0((char)iVar9);
      if (iVar7 == 0) break;
      if ((iVar9 - 0x61U & 0xff) < 0x1a) {
        iVar9 = iVar9 + -0x20;
      }
      uVar8 = iVar9 - 0x37;
    }
    uVar12 = (uint)uVar13;
    if (uVar12 <= uVar8) break;
    if (uVar11 < uVar5) {
LAB_1008d868:
      uVar11 = uVar13 * uVar11 + (ulonglong)uVar8;
      uVar8 = 8;
    }
    else {
      if (uVar11 == uVar5) {
        if (uVar12 == 0) {
                    /* WARNING: Does not return */
          uVar6 = SoftwareBreakpoint(0xf004,0x1008d850);
          (*(code *)uVar6)();
        }
        uVar4 = 0;
        if (uVar12 != 0) {
          uVar4 = 0xffffffff / uVar12;
        }
        if (uVar8 <= -(uVar4 * uVar12) - 1) goto LAB_1008d868;
      }
      uVar8 = 0xc;
    }
    iVar9 = (int)(char)*pbVar10;
    param_4 = uVar8 | param_4;
    pbVar10 = pbVar10 + 1;
  } while( true );
  pbVar10 = pbVar10 + -1;
  if ((param_4 >> 3 & 1) == 0) {
    if (param_2 == (undefined4 *)0x0) {
      param_1 = pbVar10;
    }
    uVar11 = 0;
    pbVar10 = param_1;
    goto LAB_1008d8e4;
  }
  if ((param_4 >> 2 & 1) == 0) {
    if ((param_4 & 1) != 0) goto LAB_1008d8e4;
    if ((param_4 >> 1 & 1) == 0) {
      if (uVar11 < 0x8000000000000000) goto LAB_1008d8e4;
      goto LAB_1008d8c8;
    }
    if (uVar11 < 0x8000000000000001) goto LAB_1008d8e4;
  }
  else {
LAB_1008d8c8:
    if ((param_4 & 1) != 0) {
      uVar11 = 0xffffffffffffffff;
      goto LAB_1008d8e4;
    }
    if ((param_4 >> 1 & 1) == 0) {
      uVar11 = 0x7fffffffffffffff;
      goto LAB_1008d8e4;
    }
  }
  uVar11 = 0x8000000000000000;
LAB_1008d8e4:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pbVar10;
  }
  if ((param_4 & 2) != 0) {
    return -uVar11;
  }
  return uVar11;
}

