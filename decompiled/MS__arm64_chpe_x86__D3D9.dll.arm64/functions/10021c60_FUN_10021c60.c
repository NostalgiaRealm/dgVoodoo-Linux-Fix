/*
 * FUN_10021c60 at 10021c60
 * undefined FUN_10021c60(void)
 * Address ranges: 10021c60-100220ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10021c60(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined8 uVar16;
  char local_d0 [4];
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 local_88;
  undefined1 auStack_80 [64];
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar13 = *(int *)(param_1 + 0x7c);
  iVar3 = iVar13 * 0x230;
  if ((&DAT_10196572)[iVar3] == '\0') {
    return 0;
  }
  local_cc = param_1 + -0x28;
  local_c0 = param_3;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar9 = (*extraout_w11)(uVar8);
  if (param_2 == 0 || param_2 == iVar9) {
    bVar6 = true;
    if (param_2 != 0) goto LAB_10021cf8;
  }
  else {
    bVar6 = false;
LAB_10021cf8:
    if (!bVar6) {
      iVar10 = (*(code *)PTR_FUN_101911b8)(param_2,auStack_80,0x40);
      if (iVar10 == 0) {
        return 0;
      }
      FUN_10156430(auStack_80);
      iVar10 = FUN_10156610(auStack_80,&DAT_101863d0);
      bVar6 = iVar10 == 0;
      if ((iVar10 != 0) && (iVar10 = (*(code *)PTR_FUN_101911e0)(param_2), iVar9 == iVar10)) {
        iVar9 = FUN_10156610(auStack_80,s_mciwndclass_101863e0);
        bVar6 = iVar9 == 0;
      }
      if (!bVar6) {
        return 0;
      }
    }
  }
  uVar8 = (*pcVar5)();
  cVar7 = (*extraout_w11_00)(uVar8);
  if (cVar7 != '\0') {
    return 0;
  }
  FUN_1003c648(local_d0);
  if (*(int *)(&DAT_10196564 + iVar3) != 0) goto LAB_10022054;
  iVar9 = *(int *)(&DAT_10196560 + iVar3);
  if (iVar9 == 0) {
LAB_10021e04:
    puVar11 = (undefined4 *)FUN_10156160(0x88);
    if (puVar11 != (undefined4 *)0x0) {
      local_c4 = *(undefined4 *)(&DAT_1019651c + iVar3);
      uVar8 = (&DAT_101964fc)[iVar13 * 0x8c];
      uVar2 = (&DAT_10196500)[iVar13 * 0x8c];
      uVar4 = *(undefined8 *)(&DAT_101964fc + iVar13 * 0x8c);
      local_c8 = *(undefined4 *)(&DAT_10196518 + iVar3);
      puVar11[1] = (&DAT_10196380)[iVar13 * 0x8c];
      *(undefined8 *)(puVar11 + 2) = 0;
      *(undefined8 *)(puVar11 + 4) = 0;
      puVar11[6] = 0xffffffff;
      *(undefined8 *)(puVar11 + 0x10) = 0;
      *(undefined8 *)(puVar11 + 0xe) = 0;
      *(undefined8 *)(puVar11 + 0x14) = 0;
      *(undefined8 *)(puVar11 + 0x12) = 0;
      *(undefined8 *)(puVar11 + 0x18) = 0;
      *(undefined8 *)(puVar11 + 0x16) = 0;
      *(undefined8 *)(puVar11 + 9) = 0;
      *puVar11 = &PTR_FUN_101837dc;
      puVar11[0x1a] = local_cc;
      uVar12 = (*pcVar5)();
      uVar12 = (*extraout_w11_01)(uVar12);
      puVar11[0x1b] = uVar12;
      uStack_98 = 0;
      puVar15 = puVar11 + 8;
      puVar11[0x1c] = local_c8;
      local_88 = (uint)local_88._3_1_ << 0x18;
      puVar11[0x1d] = local_c4;
      uVar16 = *(undefined8 *)(&DAT_10196530 + iVar13 * 0x230);
      *(undefined8 *)(puVar11 + 0x20) = *(undefined8 *)(iVar13 * 0x230 + 0x10196538);
      *(undefined8 *)(puVar11 + 0x1e) = uVar16;
      *(undefined8 *)(puVar11 + 9) = 0;
      *(undefined8 *)(puVar11 + 7) = uVar4;
      *(undefined8 *)(puVar11 + 0xb) = 1;
      puVar11[0xd] = local_88;
      *(undefined4 **)(&DAT_10196560 + iVar3) = puVar11;
      local_a0 = uVar8;
      uStack_9c = uVar2;
      uVar8 = (*pcVar5)();
      iVar13 = (*extraout_w11_02)(uVar8,*extraout_w8,*puVar15,5,1,0,0);
      puVar11[2] = iVar13;
      if (iVar13 != 0) {
        uVar8 = (*pcVar5)();
        (*extraout_w11_03)(uVar8,&local_b8,5);
        puVar11[0xe] = 0x20;
        puVar11[0xf] = local_b8;
        puVar11[0x10] = uStack_b4;
        puVar11[0x11] = local_b0;
        goto LAB_10021fec;
      }
      iVar13 = *(int *)(&DAT_10196560 + iVar3);
      if (iVar13 != 0) {
        FUN_1003daa0(iVar13);
        FUN_10156200(iVar13,0x88);
      }
    }
    *(undefined4 *)(&DAT_10196560 + iVar3) = 0;
  }
  else if (((int)*(undefined8 *)(iVar9 + 0x1c) != (&DAT_101964fc)[iVar13 * 0x8c]) ||
          ((int)((ulonglong)*(undefined8 *)(iVar9 + 0x1c) >> 0x20) != (&DAT_10196500)[iVar13 * 0x8c]
          )) {
    FUN_1003daa0(iVar9);
    FUN_10156200(iVar9,0x88);
    goto LAB_10021e04;
  }
LAB_10021fec:
  iVar13 = *(int *)(&DAT_10196560 + iVar3);
  if (iVar13 != 0) {
    iVar9 = 0;
    uVar14 = FUN_10041f30(iVar13 + 4,0,0);
    if (((uVar14 & 1) != 0) && (iVar9 = (*(code *)PTR_FUN_10191004)(0), iVar9 != 0)) {
      uVar8 = (*(code *)PTR_FUN_10191034)(iVar9,*(undefined4 *)(iVar13 + 0x48));
      *(undefined4 *)(iVar13 + 0x50) = uVar8;
    }
    *(int *)(&DAT_10196564 + iVar3) = iVar9;
    *(undefined4 *)(&DAT_10196568 + iVar3) = 0;
  }
LAB_10022054:
  if (*(int *)(&DAT_10196564 + iVar3) != 0) {
    *(int *)(&DAT_10196568 + iVar3) = *(int *)(&DAT_10196568 + iVar3) + 1;
  }
  *local_c0 = 1;
  uVar8 = *(undefined4 *)(&DAT_10196564 + iVar3);
  if (local_d0[0] == '\0') {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  piVar1 = (int *)(DAT_1019ac54 + 0x20);
  do {
    cVar7 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + -1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  DataMemoryBarrier(2,3);
  return uVar8;
}

