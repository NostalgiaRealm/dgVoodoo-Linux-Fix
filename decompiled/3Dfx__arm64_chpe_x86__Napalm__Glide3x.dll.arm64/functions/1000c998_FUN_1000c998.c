/*
 * FUN_1000c998 at 1000c998
 * undefined FUN_1000c998(void)
 * Address ranges: 1000c998-1000d217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1000c998(int param_1,uint param_2,uint param_3,uint *param_4)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint *puVar10;
  undefined *puVar11;
  uint uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  uint uVar13;
  float fVar14;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_50;
  uint local_48;
  uint local_44;
  uint local_40;
  
  uVar7 = FUN_1000e220(param_1);
  if ((uVar7 & 1) == 0) {
    return 0;
  }
  uVar13 = 0;
  if (param_2 < 0x2b) {
    if ((0x419dffffff2U >> (param_2 & 0x3f) & 1) == 0) {
      if ((param_2 < 0x29) && ((0x1a000000008U >> (param_2 & 0x3f) & 1) != 0)) {
        uVar13 = 8;
      }
      else if ((param_2 < 0x27) && ((0x4000000004U >> (param_2 & 0x3f) & 1) != 0)) {
        uVar13 = 0x10;
      }
      else if (param_2 == 0x22) {
        uVar13 = 0x18;
      }
    }
    else {
      uVar13 = 4;
    }
  }
  if (param_4 == (uint *)0x0 || param_3 < uVar13) {
    return 0;
  }
  switch(param_2) {
  case 1:
    local_60 = 0x10;
    break;
  case 2:
    param_4[0] = 5;
    param_4[1] = 6;
    param_4[2] = 5;
    param_4[3] = 8;
    return uVar13;
  case 3:
    if (*(char *)(param_1 + 0x3c) == '\0') {
LAB_1000d08c:
      param_4[0] = 0;
      param_4[1] = 0;
      return uVar13;
    }
    piVar1 = (int *)(param_1 + 0x38);
    uVar7 = ZEXT48(piVar1);
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(uVar7,0x10);
      if (bVar2) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar3 = (*extraout_w11)(uVar6);
    if (cVar3 == '\0') {
      uVar12 = 0;
      uVar5 = 0;
    }
    else {
      fVar14 = (float)FUN_100512d0();
      uVar12 = (int)(fVar14 * 65536.0) << 8;
      uVar5 = (int)(fVar14 * 65536.0) & 0xffffff;
    }
    *param_4 = uVar12;
    goto LAB_1000cb10;
  case 4:
    local_60 = 0x40;
    break;
  case 5:
    local_60 = 0x100;
    break;
  case 6:
    local_60 = 0x356;
    break;
  case 7:
    local_60 = 0x70;
    break;
  case 8:
    if (*(char *)(param_1 + 0x3c) == '\0') goto switchD_1000ca60_caseD_10;
    piVar1 = (int *)(param_1 + 0x38);
    uVar7 = ZEXT48(piVar1);
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(uVar7,0x10);
      if (bVar2) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar3 = (*extraout_w11_00)(uVar6);
    *param_4 = (uint)(cVar3 != '\0');
    goto LAB_1000cb20;
  case 9:
  case 0xf:
  case 0x11:
    local_60 = 1;
    break;
  case 10:
    bVar2 = false;
    uVar7 = FUN_1000e220(param_1);
    if ((uVar7 & 1) != 0) {
      bVar2 = false;
      uVar7 = FUN_1000d868(param_1);
      if ((uVar7 & 1) != 0) {
        iVar4 = FUN_1000f900(param_1);
        bVar2 = iVar4 == 4;
      }
    }
    local_60 = 0x800;
    if (!bVar2) {
      local_60 = 0x100;
    }
    break;
  case 0xb:
    local_60 = 3;
    break;
  case 0xc:
    iVar4 = FUN_1000f900(param_1);
    if ((&DAT_100b45c1)[iVar4 * 0x18] == '\0') {
      puVar10 = (uint *)(*(int *)(param_1 + 0x1c) + 0x78f);
      goto LAB_1000cc44;
    }
LAB_1000cc30:
    local_60 = 0;
    break;
  case 0xd:
    iVar4 = FUN_1000f900(param_1);
    if ((&DAT_100b45c1)[iVar4 * 0x18] != '\0') goto LAB_1000cc30;
    puVar10 = (uint *)(*(int *)(param_1 + 0x1c) + 0x793);
    goto LAB_1000cc44;
  case 0xe:
    iVar4 = FUN_1000f900(param_1);
    if ((&DAT_100b45c1)[iVar4 * 0x18] == '\0') goto LAB_1000cc30;
    local_60 = *(int *)(*(int *)(param_1 + 0x1c) + 0x793) +
               *(int *)(*(int *)(param_1 + 0x1c) + 0x78f);
    break;
  case 0x10:
  case 0x23:
switchD_1000ca60_caseD_10:
    *param_4 = 0;
    return uVar13;
  case 0x12:
    local_60 = 6;
    break;
  case 0x13:
    puVar10 = (uint *)(*(int *)(param_1 + 0x1c) + 0x797);
    goto LAB_1000cc44;
  case 0x14:
    if (*(char *)(param_1 + 0x3c) == '\0') goto switchD_1000ca60_caseD_10;
    piVar1 = (int *)(param_1 + 0x38);
    uVar7 = ZEXT48(piVar1);
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(uVar7,0x10);
      if (bVar2) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar5 = (*extraout_w11_01)(uVar6);
    *param_4 = uVar5;
    goto LAB_1000cb20;
  case 0x15:
    iVar4 = FUN_1000f900(param_1);
    puVar11 = (undefined *)0x100b45b8;
    goto LAB_1000cd4c;
  case 0x16:
    iVar4 = FUN_1000f900(param_1);
    puVar11 = &DAT_100b45bc;
LAB_1000cd4c:
    puVar10 = (uint *)(puVar11 + iVar4 * 0x18);
LAB_1000cc44:
    local_60 = *puVar10;
    break;
  case 0x17:
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_02)(uVar6,&local_68);
    local_60 = local_64;
    break;
  case 0x18:
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_03)(uVar6,&local_68);
    local_60 = local_5c;
    break;
  case 0x19:
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_04)(uVar6,&local_68);
    local_60 = local_58;
    break;
  case 0x1a:
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_05)(uVar6,&local_68);
    local_60 = local_50;
    break;
  case 0x1b:
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_06)(uVar6,&local_68);
    local_60 = local_48;
    break;
  case 0x1c:
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_07)(uVar6,&local_68);
    local_60 = local_44;
    break;
  default:
    goto switchD_1000ca60_caseD_1d;
  case 0x1e:
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_08)(uVar6,&local_68);
    local_60 = local_68;
    break;
  case 0x1f:
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_09)(uVar6,&local_68);
    local_60 = local_40;
    break;
  case 0x20:
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_10)(uVar6,&local_68);
    break;
  case 0x22:
    if (*(char *)(param_1 + 0x3c) == '\0') {
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[0] = 0;
      param_4[1] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
      return uVar13;
    }
    piVar1 = (int *)(param_1 + 0x38);
    uVar7 = ZEXT48(piVar1);
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(uVar7,0x10);
      if (bVar2) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_11)(uVar6,param_4);
    goto LAB_1000cb20;
  case 0x24:
  case 0x2a:
    local_60 = 8;
    break;
  case 0x25:
    if (*(char *)(param_1 + 0x3c) == '\0') goto LAB_1000d08c;
    piVar1 = (int *)(param_1 + 0x38);
    uVar7 = ZEXT48(piVar1);
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(uVar7,0x10);
      if (bVar2) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar5 = (*extraout_w11_12)(uVar6);
    *param_4 = uVar5;
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x98);
    fVar14 = (float)FUN_100512d0();
    uVar5 = (uint)(fVar14 * (float)(iVar4 - 1));
LAB_1000cb10:
    param_4[1] = uVar5;
    goto LAB_1000cb20;
  case 0x26:
    if (*(char *)(param_1 + 0x3c) == '\0') {
      bVar2 = false;
    }
    else {
      piVar1 = (int *)(param_1 + 0x38);
      do {
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar2) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      bVar2 = true;
    }
    uVar9 = ZEXT48(param_4 + 3);
    uVar8 = ZEXT48(param_4 + 2);
    uVar7 = ZEXT48(param_4 + 1);
    if (!bVar2) {
      param_4[3] = 0;
      param_4[2] = 0;
      param_4[1] = 0;
      goto switchD_1000ca60_caseD_10;
    }
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_13)(uVar6,param_4,uVar7 & 0xffffffff,uVar8 & 0xffffffff,uVar9 & 0xffffffff);
    uVar7 = (ulonglong)(param_1 + 0x38);
LAB_1000cb20:
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(uVar7,0x10);
      if (bVar2) {
        *(int *)uVar7 = *(int *)uVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    return uVar13;
  case 0x27:
    if (*(char *)(param_1 + 0x3c) == '\0') {
      bVar2 = false;
    }
    else {
      uVar5 = *(uint *)(*(int *)(param_1 + 0xc) + 0xd4);
      if ((uVar5 < 0xf) && ((0x4920U >> (ulonglong)(uVar5 & 0x1f) & 1) != 0)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    *param_4 = 0;
    uVar5 = 0xffffff;
    if (!bVar2) {
      uVar5 = 0xffff;
    }
    param_4[1] = uVar5;
    return uVar13;
  case 0x28:
    if (*(char *)(param_1 + 0x3c) == '\0') {
      bVar2 = false;
    }
    else {
      uVar5 = *(uint *)(*(int *)(param_1 + 0xc) + 0xd4);
      if ((uVar5 < 0xf) && ((0x4920U >> (ulonglong)(uVar5 & 0x1f) & 1) != 0)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    uVar5 = 0xffffff;
    if (!bVar2) {
      uVar5 = 0xffff;
    }
    *param_4 = uVar5;
    param_4[1] = 0;
    goto switchD_1000ca60_caseD_1d;
  }
  *param_4 = local_60;
switchD_1000ca60_caseD_1d:
  return uVar13;
}

