/*
 * FUN_1001c980 at 1001c980
 * undefined FUN_1001c980(void)
 * Address ranges: 1001c980-1001cebb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001c980(int param_1,int param_2,int *param_3,undefined4 *param_4)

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
  if ((&DAT_101589b2)[iVar2] == '\0') goto LAB_1001cdf0;
  local_c8 = param_1 + -0x28;
  uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_cc = (*extraout_w11)(uVar6);
  if (param_2 == 0 || param_2 == local_cc) {
    bVar4 = true;
    if (param_2 != 0) goto LAB_1001ca1c;
  }
  else {
    bVar4 = false;
LAB_1001ca1c:
    if (!bVar4) {
      iVar7 = (*(code *)PTR_FUN_101541b8)(param_2,auStack_80,0x40);
      if (iVar7 == 0) goto LAB_1001cdf0;
      FUN_1011e470(auStack_80);
      iVar7 = FUN_1011e530(auStack_80,&DAT_1014aa50);
      bVar4 = iVar7 == 0;
      if ((iVar7 != 0) && (iVar7 = (*(code *)PTR_FUN_101541e0)(param_2), local_cc == iVar7)) {
        iVar7 = FUN_1011e530(auStack_80,s_mciwndclass_1014aa60);
        bVar4 = iVar7 == 0;
      }
      if (!bVar4) goto LAB_1001cdf0;
    }
  }
  uVar6 = (*pcVar3)();
  cVar5 = (*extraout_w11_00)(uVar6);
  if (cVar5 != '\0') goto LAB_1001cdf0;
  FUN_10032fd8(local_d0);
  if (*(int *)(&DAT_101589a4 + iVar2) == 0) {
    iVar10 = *(int *)(&DAT_101589a0 + iVar2);
    if (iVar10 == 0) {
LAB_1001cb2c:
      puVar8 = (undefined4 *)FUN_1011e1a0(0x88);
      if (puVar8 != (undefined4 *)0x0) {
        local_c4 = *(undefined4 *)(&DAT_1015895c + iVar2);
        local_cc = *(int *)(&DAT_10158958 + iVar2);
        local_c0 = *(undefined4 *)(&DAT_1015893c + iVar9 * 0x46);
        uStack_bc = *(undefined4 *)((int)&DAT_1015893c + iVar2 + 4);
        puVar8[1] = (&DAT_101587c0)[iVar9 * 0x8c];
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
        *puVar8 = &PTR_FUN_101483ec;
        puVar8[0x1a] = local_c8;
        uVar6 = (*pcVar3)();
        uVar6 = (*extraout_w11_01)(uVar6);
        uStack_98 = 0;
        puVar8[0x1b] = uVar6;
        puVar12 = puVar8 + 8;
        puVar8[0x1c] = local_cc;
        local_88 = (uint)local_88._3_1_ << 0x18;
        puVar8[0x1d] = local_c4;
        uVar13 = *(undefined8 *)(&DAT_10158970 + iVar9 * 0x230);
        *(undefined8 *)(puVar8 + 0x20) = *(undefined8 *)(iVar9 * 0x230 + 0x10158978);
        *(undefined8 *)(puVar8 + 0x1e) = uVar13;
        local_a0 = local_c0;
        uStack_9c = uStack_bc;
        *(undefined8 *)(puVar8 + 9) = 0;
        *(ulonglong *)(puVar8 + 7) = CONCAT44(uStack_bc,local_c0);
        *(undefined8 *)(puVar8 + 0xb) = 1;
        puVar8[0xd] = local_88;
        *(undefined4 **)(&DAT_101589a0 + iVar2) = puVar8;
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
          goto LAB_1001cd1c;
        }
        iVar9 = *(int *)(&DAT_101589a0 + iVar2);
        if (iVar9 != 0) {
          FUN_10034430(iVar9);
          FUN_1011e240(iVar9,0x88);
        }
      }
      *(undefined4 *)(&DAT_101589a0 + iVar2) = 0;
    }
    else if (((int)*(undefined8 *)(iVar10 + 0x1c) != *(int *)(&DAT_1015893c + iVar9 * 0x46)) ||
            ((int)((ulonglong)*(undefined8 *)(iVar10 + 0x1c) >> 0x20) !=
             *(int *)((int)&DAT_1015893c + iVar2 + 4))) {
      FUN_10034430(iVar10);
      FUN_1011e240(iVar10,0x88);
      goto LAB_1001cb2c;
    }
LAB_1001cd1c:
    iVar9 = *(int *)(&DAT_101589a0 + iVar2);
    if (iVar9 != 0) {
      iVar10 = 0;
      uVar11 = FUN_10038950(iVar9 + 4);
      if (((uVar11 & 1) != 0) && (iVar10 = (*(code *)PTR_FUN_10154004)(0), iVar10 != 0)) {
        uVar6 = (*(code *)PTR_FUN_10154034)(iVar10,*(undefined4 *)(iVar9 + 0x48));
        *(undefined4 *)(iVar9 + 0x50) = uVar6;
      }
      *(int *)(&DAT_101589a4 + iVar2) = iVar10;
      *(undefined4 *)(&DAT_101589a8 + iVar2) = 0;
    }
  }
  if (*(int *)(&DAT_101589a4 + iVar2) != 0) {
    *(int *)(&DAT_101589a8 + iVar2) = *(int *)(&DAT_101589a8 + iVar2) + 1;
  }
  *param_4 = 1;
  iVar10 = *(int *)(&DAT_101589a4 + iVar2);
  if (local_d0[0] == '\0') {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  piVar1 = (int *)(DAT_1015d114 + 0x20);
  do {
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
LAB_1001cdf0:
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
    (*(code *)PTR_FUN_101541e8)(param_2,local_b8 + 2,0);
    uVar6 = (*(code *)PTR_FUN_10154010)(0,0,0,0);
    (*(code *)PTR_FUN_101541ec)(param_2,uVar6,0);
    (*(code *)PTR_FUN_10154030)(iVar10,uVar6);
    (*(code *)PTR_FUN_10154018)(uVar6);
    (*(code *)PTR_FUN_101542a4)(param_2,0);
    *param_4 = 1;
  }
  return iVar10;
}

