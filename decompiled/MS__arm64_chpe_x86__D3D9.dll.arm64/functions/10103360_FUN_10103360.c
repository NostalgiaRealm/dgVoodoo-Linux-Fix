/*
 * FUN_10103360 at 10103360
 * undefined FUN_10103360(void)
 * Address ranges: 10103360-101036f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10103360(int param_1,undefined8 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  bool bVar9;
  code *pcVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 auStack_b8 [4];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  piVar1 = (int *)(param_1 + 0x18);
  if (*piVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)(param_1 + 0x24);
  iVar4 = *piVar2;
  iVar5 = *(int *)(param_1 + 0x28);
  do {
    iVar13 = *piVar1 + -1;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar7) {
      *piVar1 = iVar13;
      cVar6 = ExclusiveMonitorsStatus();
    }
    pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)(param_1 + 0x1c) + iVar13 != 0) goto LAB_10103690;
  iVar8 = param_1 + -0x5c;
  if (((*(uint *)(*piVar2 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar7 = true;
    iVar11 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    param_2 = extraout_x1;
    if (iVar11 == 0) {
      FUN_10007af0(0);
      bVar7 = true;
      param_2 = extraout_x1_00;
    }
  }
  if ((*(int *)(param_1 + 0x30) == 0) && (*(int *)(param_1 + 0x2c) == 0)) {
    iVar11 = *piVar2;
    bVar9 = false;
    uVar12 = *(undefined4 *)(iVar11 + 0x28);
    uVar14 = 0;
    do {
      if (bVar9) break;
      iVar3 = iVar11 + uVar14 * 4;
      piVar1 = (int *)(iVar3 + 0xc270);
      auStack_b8[uVar14] = *(undefined4 *)(iVar3 + 0x18);
      if (iVar8 == *piVar1) {
        bVar9 = true;
        *piVar1 = 0;
        auStack_b8[uVar14] = 0;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 4);
    if (iVar8 == *(int *)(iVar11 + 0xc280)) {
      *(undefined4 *)(iVar11 + 0xc280) = 0;
      uVar12 = 0;
LAB_101034d4:
      if (*(int *)(iVar11 + 0xc270) == 0) {
        local_a8 = 0;
        uStack_a0 = 0;
        local_98 = 0;
        uStack_90 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_d8 = 0;
        local_d0 = 0;
        uVar12 = (*pcVar10)(*(undefined4 *)(iVar11 + 0x14),param_2,uVar12);
        (*extraout_w11)(uVar12,4,1,&local_a8,&local_d8);
      }
      else {
        FUN_10027e78(iVar11,auStack_b8,uVar12,0);
      }
    }
    else if (bVar9) goto LAB_101034d4;
    FUN_1000da40(iVar11,iVar8);
  }
  else {
    iVar11 = *piVar2;
    bVar9 = false;
    uVar12 = *(undefined4 *)(iVar11 + 0x28);
    uVar14 = 0;
    do {
      if (bVar9) break;
      iVar3 = iVar11 + uVar14 * 4;
      piVar1 = (int *)(iVar3 + 0xc270);
      auStack_b8[uVar14] = *(undefined4 *)(iVar3 + 0x18);
      if (iVar8 == *piVar1) {
        bVar9 = true;
        *piVar1 = 0;
        auStack_b8[uVar14] = 0;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 4);
    if (iVar8 == *(int *)(iVar11 + 0xc280)) {
      *(undefined4 *)(iVar11 + 0xc280) = 0;
      uVar12 = 0;
LAB_101035d8:
      if (*(int *)(iVar11 + 0xc270) == 0) {
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_c8 = 0;
        local_c0 = 0;
        uVar12 = (*pcVar10)(*(undefined4 *)(iVar11 + 0x14),param_2,uVar12);
        (*extraout_w11_00)(uVar12,4,1,&local_78,&local_c8);
      }
      else {
        FUN_10027e78(iVar11,auStack_b8,uVar12,0);
      }
    }
    else if (bVar9) goto LAB_101035d8;
  }
  FUN_1001f958(iVar8);
  if (iVar8 != 0) {
    FUN_10102ca0(iVar8);
    FUN_10156200(iVar8,0x90);
  }
  if (bVar7) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
LAB_10103690:
  if (iVar5 == 0) {
    if (iVar13 == 0) {
      FUN_100e8ba0(iVar4 + 0x66b4);
    }
  }
  else {
    (*pcVar10)();
    iVar13 = (*extraout_w11_01)(iVar5);
  }
  return iVar13;
}

