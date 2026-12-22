/*
 * FUN_10052ecf at 10052ecf
 * uint __cdecl FUN_10052ecf(byte * param_1, undefined4 * param_2, uint param_3, uint param_4)
 * Address ranges: 10052ecf-10053053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __cdecl FUN_10052ecf(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte local_5;
  
  uVar7 = 0;
  local_5 = *param_1;
  pbVar1 = param_1;
  while (pbVar6 = pbVar1 + 1, (&DAT_1005a058)[local_5] == '\x01') {
    pbVar1 = pbVar6;
    local_5 = *pbVar6;
  }
  if (local_5 == 0x2d) {
    param_4 = param_4 | 2;
LAB_10052f08:
    local_5 = *pbVar6;
    pbVar6 = pbVar1 + 2;
  }
  else if (local_5 == 0x2b) goto LAB_10052f08;
  if ((((int)param_3 < 0) || (param_3 == 1)) || (0x24 < (int)param_3)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  if (param_3 == 0) {
    if (local_5 != 0x30) {
      param_3 = 10;
      goto LAB_10052f76;
    }
    if ((*pbVar6 != 0x78) && (*pbVar6 != 0x58)) {
      param_3 = 8;
      goto LAB_10052f76;
    }
    param_3 = 0x10;
  }
  else if ((param_3 != 0x10) || (local_5 != 0x30)) goto LAB_10052f76;
  if ((*pbVar6 == 0x78) || (*pbVar6 == 0x58)) {
    local_5 = pbVar6[1];
    pbVar6 = pbVar6 + 2;
  }
LAB_10052f76:
  uVar2 = (uint)(0xffffffff / (ulonglong)param_3);
  do {
    iVar3 = FUN_10052e0d((uint)local_5);
    if (iVar3 == 0) {
      iVar3 = FUN_10052dea((uint)local_5);
      if (iVar3 == 0) break;
      iVar3 = (int)(char)local_5;
      if ((0x60 < iVar3) && (iVar3 < 0x7b)) {
        iVar3 = iVar3 + -0x20;
      }
      uVar4 = iVar3 - 0x37;
    }
    else {
      uVar4 = (int)(char)local_5 - 0x30;
    }
    if (param_3 <= uVar4) break;
    uVar5 = param_4 | 8;
    if ((uVar7 < uVar2) || ((uVar7 == uVar2 && (uVar4 <= (uint)(0xffffffff % (ulonglong)param_3)))))
    {
      uVar7 = uVar7 * param_3 + uVar4;
    }
    else {
      uVar5 = param_4 | 0xc;
    }
    local_5 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    param_4 = uVar5;
  } while( true );
  pbVar6 = pbVar6 + -1;
  if ((param_4 & 8) == 0) {
    if (param_2 != (undefined4 *)0x0) {
      pbVar6 = param_1;
    }
    uVar2 = 0;
    goto LAB_1005301f;
  }
  if ((param_4 & 4) == 0) {
    uVar2 = uVar7;
    if ((param_4 & 1) != 0) goto LAB_1005301f;
    if ((param_4 & 2) != 0) {
      uVar2 = 0x80000000;
      if (uVar7 < 0x80000001) {
        uVar2 = uVar7;
      }
      goto LAB_1005301f;
    }
    if (uVar7 < 0x80000000) goto LAB_1005301f;
  }
  else {
    if ((param_4 & 1) != 0) {
      uVar2 = 0xffffffff;
      goto LAB_1005301f;
    }
    uVar2 = 0x80000000;
    if ((param_4 & 2) != 0) goto LAB_1005301f;
  }
  uVar2 = 0x7fffffff;
LAB_1005301f:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pbVar6;
  }
  if ((param_4 & 2) != 0) {
    return -uVar2;
  }
  return uVar2;
}

