/*
 * FUN_10102ce8 at 10102ce8
 * undefined FUN_10102ce8(void)
 * Address ranges: 10102ce8-101031b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10102ce8(int param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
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
  
  piVar1 = (int *)(param_1 + 0x78);
  do {
    iVar8 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar5) {
      *piVar1 = iVar8 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 + -1 + *(int *)(param_1 + 0x74) != 0) {
    return;
  }
  piVar1 = (int *)(param_1 + 0x80);
  if (((*(uint *)(*piVar1 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar5 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar5 = true;
    iVar8 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    param_2 = extraout_x1;
    if (iVar8 == 0) {
      FUN_10007af0(0);
      bVar5 = true;
      param_2 = extraout_x1_00;
    }
  }
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*(int *)(param_1 + 0x8c) != 0) || (*(int *)(param_1 + 0x88) != 0)) {
    iVar8 = *piVar1;
    bVar6 = false;
    uVar9 = *(undefined4 *)(iVar8 + 0x28);
    uVar10 = 0;
    do {
      if (bVar6) break;
      iVar2 = iVar8 + uVar10 * 4;
      piVar1 = (int *)(iVar2 + 0xc270);
      auStack_b8[uVar10] = *(undefined4 *)(iVar2 + 0x18);
      if (param_1 == *piVar1) {
        bVar6 = true;
        *piVar1 = 0;
        auStack_b8[uVar10] = 0;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 4);
    if (param_1 == *(int *)(iVar8 + 0xc280)) {
      *(undefined4 *)(iVar8 + 0xc280) = 0;
      uVar9 = 0;
    }
    else if (!bVar6) goto LAB_10102fb4;
    if (*(int *)(iVar8 + 0xc270) == 0) {
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_c8 = 0;
      local_c0 = 0;
      uVar9 = (*pcVar7)(*(undefined4 *)(iVar8 + 0x14),param_2,uVar9);
      (*extraout_w11_00)(uVar9,4,1,&local_78,&local_c8);
    }
    else {
      FUN_10027e78(iVar8,auStack_b8,uVar9,0);
    }
    goto LAB_10102fb4;
  }
  iVar8 = *piVar1;
  bVar6 = false;
  uVar9 = *(undefined4 *)(iVar8 + 0x28);
  uVar10 = 0;
  do {
    if (bVar6) break;
    iVar2 = iVar8 + uVar10 * 4;
    piVar1 = (int *)(iVar2 + 0xc270);
    auStack_b8[uVar10] = *(undefined4 *)(iVar2 + 0x18);
    if (param_1 == *piVar1) {
      *piVar1 = 0;
      auStack_b8[uVar10] = 0;
      bVar6 = true;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 4);
  if (param_1 == *(int *)(iVar8 + 0xc280)) {
    *(undefined4 *)(iVar8 + 0xc280) = 0;
    uVar9 = 0;
LAB_10102e40:
    if (*(int *)(iVar8 + 0xc270) == 0) {
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_d8 = 0;
      local_d0 = 0;
      uVar9 = (*pcVar7)(*(undefined4 *)(iVar8 + 0x14),param_2,uVar9);
      (*extraout_w11)(uVar9,4,1,&local_a8,&local_d8);
    }
    else {
      FUN_10027e78(iVar8,auStack_b8,uVar9,0);
    }
  }
  else if (bVar6) goto LAB_10102e40;
  FUN_1000da40(iVar8,param_1);
LAB_10102fb4:
  puVar3 = *(undefined4 **)(param_1 + 4);
  iVar8 = puVar3[0x2f] + -1;
  puVar3[0x2f] = iVar8;
  if (iVar8 == 0) {
    uVar10 = 0;
    if (puVar3[0x16] != 0) {
      do {
        uVar9 = (*pcVar7)();
        (*extraout_w11_01)(uVar9);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)puVar3[0x16]);
    }
    FUN_10156270(puVar3[0x15]);
    puVar3[0x15] = 0;
    *(undefined8 *)(puVar3 + 0x16) = 0;
    if (((uint)puVar3[0xd] >> 3 & 1) == 0) {
      FUN_10040e90(puVar3,puVar3[0x2d],puVar3[4] * 0x40 + 0xfffU & 0xfffff000);
    }
    iVar8 = puVar3[0x24];
    if (iVar8 != 0) {
      (*(code *)PTR_FUN_10191018)(iVar8);
      puVar3[0x24] = 0;
      puVar3[0x29] = 0;
    }
    if (((puVar3[0x1b] == 0) && (puVar3[0x1c] == 0)) && (puVar3[0x14] != 0)) {
      uVar9 = (*pcVar7)();
      (*extraout_w11_02)(uVar9);
    }
    iVar8 = puVar3[0x2d];
    if (iVar8 - 1U < 0xfffffffe) {
      (*(code *)PTR_FUN_1019104c)(iVar8);
    }
    puVar3[0x2d] = -1;
    *puVar3 = &PTR_D3DPERF_GetStatus_native_1018387c;
    FUN_10156270(puVar3[0x15]);
    FUN_10156200(puVar3,0xc0);
  }
  *(int *)(param_1 + 4) = 0;
  iVar8 = *(int *)(param_1 + 0x24);
  if (iVar8 != 0) {
    FUN_101563e0(*(undefined4 *)(iVar8 + -4));
  }
  *(int *)(param_1 + 0x24) = 0;
  FUN_10102ca0(param_1);
  FUN_10156200(param_1,0x90);
  if (bVar5) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return;
}

