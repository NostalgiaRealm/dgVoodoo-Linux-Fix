/*
 * FUN_1800606b0 at 1800606b0
 * uint __cdecl FUN_1800606b0(byte * param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 1800606b0-1800608c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800606b0(byte *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  
  bVar2 = *param_1;
  cVar1 = (&DAT_18006b010)[bVar2];
  pbVar8 = param_1;
  while (cVar1 == '\x01') {
    pbVar8 = pbVar8 + 1;
    bVar2 = *pbVar8;
    cVar1 = (&DAT_18006b010)[bVar2];
  }
  uVar9 = (uint)(char)bVar2;
  if (uVar9 == 0x2d) {
    param_4 = param_4 | 2;
LAB_180060728:
    uVar9 = (uint)(char)pbVar8[1];
    pbVar8 = pbVar8 + 2;
  }
  else {
    if (uVar9 == 0x2b) goto LAB_180060728;
    pbVar8 = pbVar8 + 1;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  uVar7 = 0;
  if (param_3 == 0) {
    if (uVar9 != 0x30) {
      param_3 = 10;
      goto LAB_1800607bc;
    }
    if ((*pbVar8 + 0xa8 & 0xdf) != 0) {
      param_3 = 8;
      goto LAB_1800607bc;
    }
    param_3 = 0x10;
  }
  else if (uVar9 != 0x30 || param_3 != 0x10) goto LAB_1800607bc;
  if ((*pbVar8 + 0xa8 & 0xdf) == 0) {
    uVar9 = (uint)(char)pbVar8[1];
    pbVar8 = pbVar8 + 2;
  }
LAB_1800607bc:
  if (param_3 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800607c8);
    (*pcVar4)();
  }
  uVar3 = 0;
  if (param_3 != 0) {
    uVar3 = 0xffffffff / param_3;
  }
  do {
    if ((uVar9 - 0x30 & 0xff) < 10) {
      uVar9 = uVar9 - 0x30;
    }
    else {
      uVar5 = FUN_1800605b0(uVar9 & 0xff);
      if ((int)uVar5 == 0) break;
      if ((uVar9 - 0x61 & 0xff) < 0x1a) {
        uVar9 = uVar9 - 0x20;
      }
      uVar9 = uVar9 - 0x37;
    }
    if (param_3 <= uVar9) break;
    if (uVar7 < uVar3) {
LAB_180060834:
      uVar7 = uVar9 + uVar7 * param_3;
      uVar6 = 8;
    }
    else {
      if (uVar7 == uVar3) {
        uVar6 = 0;
        if (param_3 != 0) {
          uVar6 = 0xffffffff / param_3;
        }
        if (uVar9 <= -(uVar6 * param_3) - 1) goto LAB_180060834;
      }
      uVar6 = 0xc;
    }
    uVar9 = (uint)(char)*pbVar8;
    param_4 = uVar6 | param_4;
    pbVar8 = pbVar8 + 1;
  } while( true );
  pbVar8 = pbVar8 + -1;
  if ((param_4 >> 3 & 1) == 0) {
    if (param_2 == (undefined8 *)0x0) {
      param_1 = pbVar8;
    }
    uVar7 = 0;
    pbVar8 = param_1;
  }
  else {
    if ((param_4 >> 2 & 1) == 0) {
      if ((param_4 & 1) != 0) goto LAB_180060884;
      if ((param_4 >> 1 & 1) == 0) {
        if (uVar7 < 0x80000000) goto LAB_180060884;
      }
      else if (uVar7 < 0x80000001) goto LAB_180060884;
    }
    else if ((param_4 & 1) != 0) {
      uVar7 = 0xffffffff;
      goto LAB_180060884;
    }
    uVar7 = 0x7fffffff;
    if ((param_4 & 2) != 0) {
      uVar7 = 0x80000000;
    }
  }
LAB_180060884:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = pbVar8;
  }
  if ((param_4 & 2) != 0) {
    return -uVar7;
  }
  return uVar7;
}

