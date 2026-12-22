/*
 * FUN_10022360 at 10022360
 * undefined FUN_10022360(void)
 * Address ranges: 10022360-100228a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10022360(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined8 uVar13;
  char local_d0 [4];
  int local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  int *local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 local_88;
  undefined1 auStack_80 [64];
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar9 = *(int *)(param_1 + 0x7c);
  iVar2 = iVar9 * 0x230;
  iVar10 = 0;
  local_b8 = param_3;
  if ((&DAT_10196572)[iVar2] == '\0') goto LAB_100227dc;
  local_c8 = param_1 + -0x28;
  uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_cc = (*extraout_w11)(uVar6);
  if (param_2 == 0 || param_2 == local_cc) {
    bVar4 = true;
    if (param_2 != 0) goto LAB_100223fc;
  }
  else {
    bVar4 = false;
LAB_100223fc:
    if (!bVar4) {
      iVar7 = (*(code *)PTR_FUN_101911b8)(param_2,auStack_80,0x40);
      if (iVar7 == 0) goto LAB_100227dc;
      FUN_10156430(auStack_80);
      iVar7 = FUN_10156610(auStack_80,&DAT_101863d0);
      bVar4 = iVar7 == 0;
      if ((iVar7 != 0) && (iVar7 = (*(code *)PTR_FUN_101911e0)(param_2), local_cc == iVar7)) {
        iVar7 = FUN_10156610(auStack_80,s_mciwndclass_101863e0);
        bVar4 = iVar7 == 0;
      }
      if (!bVar4) goto LAB_100227dc;
    }
  }
  uVar6 = (*pcVar3)();
  cVar5 = (*extraout_w11_00)(uVar6);
  if (cVar5 != '\0') goto LAB_100227dc;
  FUN_1003c648(local_d0);
  if (*(int *)(&DAT_10196564 + iVar2) == 0) {
    iVar10 = *(int *)(&DAT_10196560 + iVar2);
    if (iVar10 == 0) {
LAB_1002250c:
      puVar8 = (undefined4 *)FUN_10156160(0x88);
      if (puVar8 != (undefined4 *)0x0) {
        local_c4 = *(undefined4 *)(&DAT_1019651c + iVar2);
        local_cc = *(int *)(&DAT_10196518 + iVar2);
        local_c0 = (&DAT_101964fc)[iVar9 * 0x8c];
        uStack_bc = (&DAT_10196500)[iVar9 * 0x8c];
        puVar8[1] = (&DAT_10196380)[iVar9 * 0x8c];
        *(undefined8 *)(puVar8 + 2) = 0;
        *(undefined8 *)(puVar8 + 4) = 0;
        puVar8[6] = 0xffffffff;
        *(undefined8 *)(puVar8 + 0x10) = 0;
        *(undefined8 *)(puVar8 + 0xe) = 0;
        *(undefined8 *)(puVar8 + 0x14) = 0;
        *(undefined8 *)(puVar8 + 0x12) = 0;
        *(undefined8 *)(puVar8 + 0x18) = 0;
        *(undefined8 *)(puVar8 + 0x16) = 0;
        *(undefined8 *)(puVar8 + 9) = 0;
        *puVar8 = &PTR_FUN_101837dc;
        puVar8[0x1a] = local_c8;
        uVar6 = (*pcVar3)();
        uVar6 = (*extraout_w11_01)(uVar6);
        uStack_98 = 0;
        puVar8[0x1b] = uVar6;
        puVar12 = puVar8 + 8;
        puVar8[0x1c] = local_cc;
        local_88 = (uint)local_88._3_1_ << 0x18;
        puVar8[0x1d] = local_c4;
        uVar13 = *(undefined8 *)(&DAT_10196530 + iVar9 * 0x230);
        *(undefined8 *)(puVar8 + 0x20) = *(undefined8 *)(iVar9 * 0x230 + 0x10196538);
        *(undefined8 *)(puVar8 + 0x1e) = uVar13;
        local_a0 = local_c0;
        uStack_9c = uStack_bc;
        *(undefined8 *)(puVar8 + 9) = 0;
        *(ulonglong *)(puVar8 + 7) = CONCAT44(uStack_bc,local_c0);
        *(undefined8 *)(puVar8 + 0xb) = 1;
        puVar8[0xd] = local_88;
        *(undefined4 **)(&DAT_10196560 + iVar2) = puVar8;
        uVar6 = (*pcVar3)();
        iVar9 = (*extraout_w11_02)(uVar6,*extraout_w8,*puVar12,5,1,0,0);
        puVar8[2] = iVar9;
        if (iVar9 != 0) {
          uVar6 = (*pcVar3)();
          (*extraout_w11_03)(uVar6,&local_b0,5);
          puVar8[0xe] = 0x20;
          puVar8[0xf] = local_b0;
          puVar8[0x10] = uStack_ac;
          puVar8[0x11] = local_a8;
          goto LAB_100226fc;
        }
        iVar9 = *(int *)(&DAT_10196560 + iVar2);
        if (iVar9 != 0) {
          FUN_1003daa0(iVar9);
          FUN_10156200(iVar9,0x88);
        }
      }
      *(undefined4 *)(&DAT_10196560 + iVar2) = 0;
    }
    else if (((int)*(undefined8 *)(iVar10 + 0x1c) != (&DAT_101964fc)[iVar9 * 0x8c]) ||
            ((int)((ulonglong)*(undefined8 *)(iVar10 + 0x1c) >> 0x20) !=
             (&DAT_10196500)[iVar9 * 0x8c])) {
      FUN_1003daa0(iVar10);
      FUN_10156200(iVar10,0x88);
      goto LAB_1002250c;
    }
LAB_100226fc:
    iVar9 = *(int *)(&DAT_10196560 + iVar2);
    if (iVar9 != 0) {
      iVar10 = 0;
      uVar11 = FUN_10041f30(iVar9 + 4,0,0);
      if (((uVar11 & 1) != 0) && (iVar10 = (*(code *)PTR_FUN_10191004)(0), iVar10 != 0)) {
        uVar6 = (*(code *)PTR_FUN_10191034)(iVar10,*(undefined4 *)(iVar9 + 0x48));
        *(undefined4 *)(iVar9 + 0x50) = uVar6;
      }
      *(int *)(&DAT_10196564 + iVar2) = iVar10;
      *(undefined4 *)(&DAT_10196568 + iVar2) = 0;
    }
  }
  if (*(int *)(&DAT_10196564 + iVar2) != 0) {
    *(int *)(&DAT_10196568 + iVar2) = *(int *)(&DAT_10196568 + iVar2) + 1;
  }
  *param_4 = 1;
  iVar10 = *(int *)(&DAT_10196564 + iVar2);
  if (local_d0[0] == '\0') {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  piVar1 = (int *)(DAT_1019ac54 + 0x20);
  do {
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
LAB_100227dc:
  *param_4 = 0;
  if (iVar10 != 0) {
    local_b8[2] = 0;
    local_b8[3] = 0;
    local_b8[0] = 0;
    local_b8[1] = 0;
    local_b8[6] = 0;
    local_b8[7] = 0;
    local_b8[4] = 0;
    local_b8[5] = 0;
    local_b8[10] = 0;
    local_b8[0xb] = 0;
    local_b8[8] = 0;
    local_b8[9] = 0;
    local_b8[0xe] = 0;
    local_b8[0xf] = 0;
    local_b8[0xc] = 0;
    local_b8[0xd] = 0;
    *local_b8 = iVar10;
    (*(code *)PTR_FUN_101911e8)(param_2,local_b8 + 2,0);
    uVar6 = (*(code *)PTR_FUN_10191010)(0,0,0,0);
    (*(code *)PTR_FUN_101911ec)(param_2,uVar6,0);
    (*(code *)PTR_FUN_10191030)(iVar10,uVar6);
    (*(code *)PTR_FUN_10191018)(uVar6);
    (*(code *)PTR_FUN_101912a4)(param_2,0);
    *param_4 = 1;
  }
  return iVar10;
}

