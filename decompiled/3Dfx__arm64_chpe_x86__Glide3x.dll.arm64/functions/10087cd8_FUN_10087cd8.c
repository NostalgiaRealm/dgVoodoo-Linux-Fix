/*
 * FUN_10087cd8 at 10087cd8
 * undefined FUN_10087cd8(void)
 * Address ranges: 10087cd8-10087f13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10087cd8(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  
  bVar3 = *param_1;
  cVar2 = (&DAT_100ab060)[bVar3];
  pbVar1 = param_1;
  while (cVar2 == '\x01') {
    pbVar1 = pbVar1 + 1;
    bVar3 = *pbVar1;
    cVar2 = (&DAT_100ab060)[bVar3];
  }
  iVar8 = (int)(char)bVar3;
  pbVar9 = pbVar1 + 1;
  if (iVar8 == 0x2d) {
    param_4 = param_4 | 2;
LAB_10087d58:
    iVar8 = (int)(char)*pbVar9;
    pbVar9 = pbVar1 + 2;
  }
  else if (iVar8 == 0x2b) goto LAB_10087d58;
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  uVar10 = 0;
  if (param_3 == 0) {
    if (iVar8 != 0x30) {
      param_3 = 10;
      goto LAB_10087df4;
    }
    if ((*pbVar9 + 0xa8 & 0xdf) != 0) {
      param_3 = 8;
      goto LAB_10087df4;
    }
    param_3 = 0x10;
  }
  else if (iVar8 != 0x30 || param_3 != 0x10) goto LAB_10087df4;
  if ((*pbVar9 + 0xa8 & 0xdf) == 0) {
    iVar8 = (int)(char)pbVar9[1];
    pbVar9 = pbVar9 + 2;
  }
LAB_10087df4:
  if (param_3 == 0) {
                    /* WARNING: Does not return */
    uVar5 = SoftwareBreakpoint(0xf004,0x10087e00);
    (*(code *)uVar5)();
  }
  uVar4 = 0;
  if (param_3 != 0) {
    uVar4 = 0xffffffff / param_3;
  }
  do {
    if ((iVar8 - 0x30U & 0xff) < 10) {
      uVar7 = iVar8 - 0x30;
    }
    else {
      iVar6 = FUN_10087b30((char)iVar8);
      if (iVar6 == 0) break;
      if ((iVar8 - 0x61U & 0xff) < 0x1a) {
        iVar8 = iVar8 + -0x20;
      }
      uVar7 = iVar8 - 0x37;
    }
    if (param_3 <= uVar7) break;
    if ((uVar10 < uVar4) || (uVar10 == uVar4 && uVar7 <= -(uVar4 * param_3) - 1)) {
      uVar10 = uVar7 + uVar10 * param_3;
      uVar7 = 8;
    }
    else {
      uVar7 = 0xc;
    }
    iVar8 = (int)(char)*pbVar9;
    param_4 = uVar7 | param_4;
    pbVar9 = pbVar9 + 1;
  } while( true );
  pbVar9 = pbVar9 + -1;
  if ((param_4 >> 3 & 1) == 0) {
    if (param_2 == (undefined4 *)0x0) {
      param_1 = pbVar9;
    }
    uVar10 = 0;
    pbVar9 = param_1;
    goto LAB_10087ee8;
  }
  if ((param_4 >> 2 & 1) == 0) {
    if ((param_4 & 1) != 0) goto LAB_10087ee8;
    if ((param_4 >> 1 & 1) == 0) {
      if (uVar10 < 0x80000000) goto LAB_10087ee8;
      goto LAB_10087ecc;
    }
    if (uVar10 < 0x80000001) goto LAB_10087ee8;
  }
  else {
LAB_10087ecc:
    if ((param_4 & 1) != 0) {
      uVar10 = 0xffffffff;
      goto LAB_10087ee8;
    }
    if ((param_4 >> 1 & 1) == 0) {
      uVar10 = 0x7fffffff;
      goto LAB_10087ee8;
    }
  }
  uVar10 = 0x80000000;
LAB_10087ee8:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pbVar9;
  }
  if ((param_4 & 2) != 0) {
    return -uVar10;
  }
  return uVar10;
}

