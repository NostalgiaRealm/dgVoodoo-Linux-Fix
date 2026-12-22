/*
 * FUN_1001c290 at 1001c290
 * undefined FUN_1001c290(void)
 * Address ranges: 1001c290-1001c713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1001c290(int param_1,int param_2,undefined4 *param_3)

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
  if ((&DAT_101589b2)[iVar3] == '\0') {
    return 0;
  }
  local_cc = param_1 + -0x28;
  local_c0 = param_3;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar9 = (*extraout_w11)(uVar8);
  if (param_2 == 0 || param_2 == iVar9) {
    bVar6 = true;
    if (param_2 != 0) goto LAB_1001c328;
  }
  else {
    bVar6 = false;
LAB_1001c328:
    if (!bVar6) {
      iVar10 = (*(code *)PTR_FUN_101541b8)(param_2,auStack_80,0x40);
      if (iVar10 == 0) {
        return 0;
      }
      FUN_1011e470(auStack_80);
      iVar10 = FUN_1011e530(auStack_80,&DAT_1014aa50);
      bVar6 = iVar10 == 0;
      if ((iVar10 != 0) && (iVar10 = (*(code *)PTR_FUN_101541e0)(param_2), iVar9 == iVar10)) {
        iVar9 = FUN_1011e530(auStack_80,s_mciwndclass_1014aa60);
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
  FUN_10032fd8(local_d0);
  if (*(int *)(&DAT_101589a4 + iVar3) != 0) goto LAB_1001c678;
  iVar9 = *(int *)(&DAT_101589a0 + iVar3);
  if (iVar9 == 0) {
LAB_1001c434:
    puVar11 = (undefined4 *)FUN_1011e1a0(0x88);
    if (puVar11 != (undefined4 *)0x0) {
      local_c4 = *(undefined4 *)(&DAT_1015895c + iVar3);
      uVar8 = *(undefined4 *)(&DAT_1015893c + iVar13 * 0x46);
      uVar2 = *(undefined4 *)((int)&DAT_1015893c + iVar3 + 4);
      uVar4 = (&DAT_1015893c)[iVar13 * 0x46];
      local_c8 = *(undefined4 *)(&DAT_10158958 + iVar3);
      puVar11[1] = (&DAT_101587c0)[iVar13 * 0x8c];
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
      *puVar11 = &PTR_FUN_101483ec;
      puVar11[0x1a] = local_cc;
      uVar12 = (*pcVar5)();
      uVar12 = (*extraout_w11_01)(uVar12);
      puVar11[0x1b] = uVar12;
      uStack_98 = 0;
      puVar15 = puVar11 + 8;
      puVar11[0x1c] = local_c8;
      local_88 = (uint)local_88._3_1_ << 0x18;
      puVar11[0x1d] = local_c4;
      uVar16 = *(undefined8 *)(&DAT_10158970 + iVar13 * 0x230);
      *(undefined8 *)(puVar11 + 0x20) = *(undefined8 *)(iVar13 * 0x230 + 0x10158978);
      *(undefined8 *)(puVar11 + 0x1e) = uVar16;
      *(undefined8 *)(puVar11 + 9) = 0;
      *(undefined8 *)(puVar11 + 7) = uVar4;
      *(undefined8 *)(puVar11 + 0xb) = 1;
      puVar11[0xd] = local_88;
      *(undefined4 **)(&DAT_101589a0 + iVar3) = puVar11;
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
        goto LAB_1001c61c;
      }
      iVar13 = *(int *)(&DAT_101589a0 + iVar3);
      if (iVar13 != 0) {
        FUN_10034430(iVar13);
        FUN_1011e240(iVar13,0x88);
      }
    }
    *(undefined4 *)(&DAT_101589a0 + iVar3) = 0;
  }
  else if (((int)*(undefined8 *)(iVar9 + 0x1c) != *(int *)(&DAT_1015893c + iVar13 * 0x46)) ||
          ((int)((ulonglong)*(undefined8 *)(iVar9 + 0x1c) >> 0x20) !=
           *(int *)((int)&DAT_1015893c + iVar3 + 4))) {
    FUN_10034430(iVar9);
    FUN_1011e240(iVar9,0x88);
    goto LAB_1001c434;
  }
LAB_1001c61c:
  iVar13 = *(int *)(&DAT_101589a0 + iVar3);
  if (iVar13 != 0) {
    iVar9 = 0;
    uVar14 = FUN_10038950(iVar13 + 4);
    if (((uVar14 & 1) != 0) && (iVar9 = (*(code *)PTR_FUN_10154004)(0), iVar9 != 0)) {
      uVar8 = (*(code *)PTR_FUN_10154034)(iVar9,*(undefined4 *)(iVar13 + 0x48));
      *(undefined4 *)(iVar13 + 0x50) = uVar8;
    }
    *(int *)(&DAT_101589a4 + iVar3) = iVar9;
    *(undefined4 *)(&DAT_101589a8 + iVar3) = 0;
  }
LAB_1001c678:
  if (*(int *)(&DAT_101589a4 + iVar3) != 0) {
    *(int *)(&DAT_101589a8 + iVar3) = *(int *)(&DAT_101589a8 + iVar3) + 1;
  }
  *local_c0 = 1;
  uVar8 = *(undefined4 *)(&DAT_101589a4 + iVar3);
  if (local_d0[0] == '\0') {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  piVar1 = (int *)(DAT_1015d114 + 0x20);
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

