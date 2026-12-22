/*
 * FUN_1800608c8 at 1800608c8
 * ulonglong __cdecl FUN_1800608c8(byte * param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 1800608c8-180060af3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800608c8(byte *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined8 uVar6;
  byte *pbVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  bVar2 = *param_1;
  uVar9 = (ulonglong)param_3;
  cVar1 = (&DAT_18006b010)[bVar2];
  pbVar7 = param_1;
  while (cVar1 == '\x01') {
    pbVar7 = pbVar7 + 1;
    bVar2 = *pbVar7;
    cVar1 = (&DAT_18006b010)[bVar2];
  }
  uVar10 = (uint)(char)bVar2;
  if (uVar10 == 0x2d) {
    param_4 = param_4 | 2;
LAB_180060940:
    uVar10 = (uint)(char)pbVar7[1];
    pbVar7 = pbVar7 + 2;
  }
  else {
    if (uVar10 == 0x2b) goto LAB_180060940;
    pbVar7 = pbVar7 + 1;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  uVar11 = 0;
  if (param_3 == 0) {
    if (uVar10 != 0x30) {
      uVar9 = 10;
      goto LAB_1800609d4;
    }
    if ((*pbVar7 + 0xa8 & 0xdf) != 0) {
      uVar9 = 8;
      goto LAB_1800609d4;
    }
    uVar9 = 0x10;
  }
  else if (uVar10 != 0x30 || param_3 != 0x10) goto LAB_1800609d4;
  if ((*pbVar7 + 0xa8 & 0xdf) == 0) {
    uVar10 = (uint)(char)pbVar7[1];
    pbVar7 = pbVar7 + 2;
  }
LAB_1800609d4:
  if (uVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800609e4);
    (*pcVar5)();
  }
  uVar4 = 0;
  if (uVar9 != 0) {
    uVar4 = 0xffffffffffffffff / uVar9;
  }
  do {
    if ((uVar10 - 0x30 & 0xff) < 10) {
      uVar10 = uVar10 - 0x30;
    }
    else {
      uVar6 = FUN_1800605b0(uVar10 & 0xff);
      if ((int)uVar6 == 0) break;
      if ((uVar10 - 0x61 & 0xff) < 0x1a) {
        uVar10 = uVar10 - 0x20;
      }
      uVar10 = uVar10 - 0x37;
    }
    uVar8 = (uint)uVar9;
    if (uVar8 <= uVar10) break;
    if (uVar11 < uVar4) {
LAB_180060a5c:
      uVar11 = uVar9 * uVar11 + (ulonglong)uVar10;
      uVar8 = 8;
    }
    else {
      if (uVar11 == uVar4) {
        if (uVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x180060a44);
          (*pcVar5)();
        }
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = 0xffffffff / uVar8;
        }
        if (uVar10 <= -(uVar3 * uVar8) - 1) goto LAB_180060a5c;
      }
      uVar8 = 0xc;
    }
    uVar10 = (uint)(char)*pbVar7;
    param_4 = uVar8 | param_4;
    pbVar7 = pbVar7 + 1;
  } while( true );
  pbVar7 = pbVar7 + -1;
  if ((param_4 >> 3 & 1) == 0) {
    if (param_2 == (undefined8 *)0x0) {
      param_1 = pbVar7;
    }
    uVar11 = 0;
    pbVar7 = param_1;
  }
  else {
    if ((param_4 >> 2 & 1) == 0) {
      if ((param_4 & 1) != 0) goto LAB_180060ab0;
      if ((param_4 >> 1 & 1) == 0) {
        if (uVar11 < 0x8000000000000000) goto LAB_180060ab0;
      }
      else if (uVar11 < 0x8000000000000001) goto LAB_180060ab0;
    }
    else if ((param_4 & 1) != 0) {
      uVar11 = 0xffffffffffffffff;
      goto LAB_180060ab0;
    }
    uVar11 = 0x7fffffffffffffff;
    if ((param_4 & 2) != 0) {
      uVar11 = 0x8000000000000000;
    }
  }
LAB_180060ab0:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = pbVar7;
  }
  if ((param_4 & 2) != 0) {
    return -uVar11;
  }
  return uVar11;
}

