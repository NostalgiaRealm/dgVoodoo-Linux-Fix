/*
 * FUN_1000a560 at 1000a560
 * undefined FUN_1000a560(void)
 * Address ranges: 1000a560-1000ad6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1000a560(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *pcVar14;
  uint uVar15;
  int *local_cc;
  int local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  uint local_b0;
  int local_ac;
  int local_a8;
  undefined4 *local_a4;
  uint local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int *local_88;
  code *local_80;
  undefined4 uStack_7c;
  int local_78;
  int iStack_74;
  undefined8 local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  ulonglong uStack_48;
  
  pcVar14 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_cc = (int *)(param_2 + 4);
  iVar10 = *local_cc;
  local_88 = (int *)(param_3 + 4);
  iVar3 = *local_88;
  local_a4 = (undefined4 *)(param_2 + 0x28);
  uStack_68 = *(ulonglong *)(param_2 + 0x40);
  local_70 = *(undefined8 *)(param_2 + 0x38);
  uStack_48 = *(ulonglong *)(param_3 + 0x40);
  local_50 = *(undefined8 *)(param_3 + 0x38);
  local_b0 = *(uint *)(iVar10 + 0x50);
  local_bc = *(uint *)(iVar3 + 0x50);
  local_8c = *(undefined4 *)(iVar10 + 0x70);
  uVar4 = *(undefined4 *)(iVar3 + 0x70);
  local_94 = *(undefined4 *)(iVar10 + 0x6c);
  uVar11 = *(undefined4 *)(iVar3 + 0x6c);
  local_c8 = (int)((ulonglong)*(undefined8 *)(param_2 + 0x30) >> 0x20);
  local_c0 = (uint)((ulonglong)*(undefined8 *)(param_3 + 0x30) >> 0x20);
  local_c4 = param_5;
  local_b8 = uVar4;
  local_b4 = uVar11;
  local_ac = param_6;
  local_a8 = param_5;
  if (local_c8 == 3) {
    if (local_c0 == 3) {
      uVar12 = *(uint *)(iVar10 + 0x18);
      if (uVar12 == 0) {
        uVar12 = (uint)*(byte *)(iVar10 + 0x1e);
      }
      FUN_1000a3f0(param_1,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_3 + 0x24),
                   *(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(iVar3 + 0x10),
                   *(undefined1 *)(iVar10 + 0x1c),*(undefined1 *)(iVar10 + 0x1d),uVar12,param_4);
      return '\x01';
    }
    if (local_c0 != 1) goto LAB_1000a778;
    bVar7 = true;
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar8 = (*extraout_w11)(uVar9,uVar11,uVar4);
    if (cVar8 == '\0') {
      bVar7 = true;
      iVar10 = FUN_1001a870(param_3,&local_a0,0,0,0,0);
      if (-1 < iVar10) {
        iVar10 = *local_cc;
        uVar12 = *(uint *)(iVar10 + 0x18);
        if (uVar12 == 0) {
          uVar12 = (uint)*(byte *)(iVar10 + 0x1e);
        }
        FUN_1000a3f0(param_1,*(undefined4 *)(param_2 + 0x24),uStack_9c,
                     *(undefined4 *)(iVar10 + 0x10),local_a0,*(undefined1 *)(iVar10 + 0x1c),
                     *(undefined1 *)(iVar10 + 0x1d),uVar12,param_4);
        FUN_1001b2d0(param_3,0);
        bVar7 = false;
      }
    }
  }
  else {
LAB_1000a778:
    bVar7 = true;
    if ((local_c8 != 3) && (local_c0 == 1)) {
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar11 = local_b4;
      uVar4 = local_b8;
      cVar8 = (*extraout_w11_00)(uVar9,local_b4,local_b8);
      if (cVar8 == '\0') {
        uVar9 = (*pcVar14)();
        cVar8 = (*extraout_w11_01)(uVar9,uVar11,uVar4);
        if (((cVar8 == '\0') && (*(int *)(*local_cc + 0x20) != 0)) &&
           (iVar10 = FUN_1001a870(param_3,&local_a0,0,0,1,0), -1 < iVar10)) {
          local_60 = 0;
          uStack_58 = 0;
          iVar10 = FUN_1001a870(param_2,&local_80,&local_60,0x10,1,0);
          if (-1 < iVar10) {
            iVar10 = *local_cc;
            uVar12 = *(uint *)(iVar10 + 0x18);
            if (uVar12 == 0) {
              uVar12 = (uint)*(byte *)(iVar10 + 0x1e);
            }
            FUN_1000a3f0(param_1,uStack_7c,uStack_9c,local_80,local_a0,
                         *(undefined1 *)(iVar10 + 0x1c),*(undefined1 *)(iVar10 + 0x1d),uVar12,
                         param_4);
            bVar7 = false;
            FUN_1001b2d0(param_2,1);
          }
          FUN_1001b2d0(param_3,0);
        }
      }
    }
  }
  uVar12 = local_bc;
  if (!bVar7) {
    return '\x01';
  }
  local_90 = local_b8;
  uVar4 = *(undefined4 *)(param_3 + 0x50);
  local_98 = local_b4;
  local_b8 = uVar4;
  if ((local_c8 == 3) && (local_c0 != 3)) {
    uVar11 = (*pcVar14)();
    local_c4 = (*extraout_w11_02)(uVar11,uStack_68 & 0xffffffff,uStack_68 >> 0x20,uVar4,1,0,1);
    local_8c = 0;
    local_94 = 0;
    local_bc = uVar4;
    uVar15 = local_c4;
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 0x50);
    local_c4 = local_b0;
    local_bc = uVar4;
    uVar15 = 0;
    if ((local_c8 != 3) && (local_c0 == 3)) {
      uVar11 = (*pcVar14)();
      uVar12 = (*extraout_w11_03)(uVar11,uStack_48 & 0xffffffff,uStack_48 >> 0x20,uVar4,1,0,1);
      local_90 = 0;
      local_98 = 0;
      local_b8 = uVar4;
      uVar15 = uVar12;
    }
  }
  piVar2 = local_88;
  if ((local_c4 == 0) || (uVar12 == 0)) {
    cVar8 = '\0';
    goto LAB_1000ad20;
  }
  cVar8 = '\x01';
  if (((*(int *)(*(int *)(*local_cc + 0x50) + 4) == 2) && ((local_c0 & 0xfffffffd) == 0)) &&
     (*(int *)(*(int *)(*local_88 + 0x50) + 4) != 2)) {
    FUN_1001a3d0(param_3);
    uVar12 = *(uint *)(*piVar2 + 0x50);
  }
  if (local_c8 == 3) {
    local_b4 = 0;
    local_b0 = 0;
    (*pcVar14)();
    iVar10 = (*extraout_w11_04)(uVar15,0,0,2,1,&local_b4,&local_b0);
    if (iVar10 == 0) {
      iVar10 = *local_cc;
      uVar13 = *(uint *)(iVar10 + 0x18);
      if (uVar13 == 0) {
        uVar13 = (uint)*(byte *)(iVar10 + 0x1e);
      }
      FUN_1000a3f0(param_1,*(undefined4 *)(param_2 + 0x24),local_b4,*(undefined4 *)(iVar10 + 0x10),
                   local_b0,*(undefined1 *)(iVar10 + 0x1c),*(undefined1 *)(iVar10 + 0x1d),uVar13,
                   param_4);
    }
    else {
      cVar8 = '\0';
    }
    FUN_1001a270(param_3,0);
    if (cVar8 != '\0') goto LAB_1000ab4c;
  }
  else {
    FUN_1001a270(param_3,param_2);
LAB_1000ab4c:
    iVar3 = local_a8;
    iVar10 = local_ac;
    uVar13 = 0;
    if (param_4 != 0) {
      local_80 = pcVar14;
      local_a0 = uVar15;
      local_78 = param_1;
      iStack_74 = param_3;
      do {
        puVar1 = (undefined8 *)(iVar3 + uVar13 * 0x10);
        uStack_68 = puVar1[1];
        local_60 = *puVar1;
        local_70 = local_60;
        if (iVar10 != 0) {
          piVar2 = (int *)(iVar10 + uVar13 * 8);
          local_70._0_4_ = (int)local_60;
          local_70._4_4_ = (int)((ulonglong)local_60 >> 0x20);
          iVar5 = piVar2[1] - local_70._4_4_;
          iVar6 = *piVar2 - (int)local_70;
          uStack_58 = uStack_68;
          (*(code *)PTR_FUN_10154238)(&local_70,iVar6,iVar5);
        }
        uVar4 = *local_a4;
        local_60 = local_70;
        uStack_58 = uStack_68;
        FUN_100033c0(uVar4);
        FUN_10003330(uVar4);
        cVar8 = FUN_10038bb0(uVar12,local_c4,*(undefined4 *)(param_1 + 0xb24),local_8c,local_90,
                             local_94,local_98,1,local_bc);
        uVar13 = uVar13 + 1;
      } while (uVar13 < param_4);
      param_1 = local_78;
      pcVar14 = local_80;
      uVar15 = local_a0;
      param_3 = iStack_74;
      if (cVar8 == '\0') goto LAB_1000ad10;
    }
    if (local_c0 == 3) {
      local_cc = (int *)0x0;
      local_c8 = 0;
      (*pcVar14)();
      iVar10 = (*extraout_w11_05)(uVar15,0,0,2,1,&local_cc,&local_c8);
      if (iVar10 == 0) {
        iVar10 = *local_88;
        uVar12 = *(uint *)(iVar10 + 0x18);
        if (uVar12 == 0) {
          uVar12 = (uint)*(byte *)(iVar10 + 0x1e);
        }
        FUN_1000a3f0(param_1,local_cc,*(undefined4 *)(param_3 + 0x24),local_c8,
                     *(undefined4 *)(iVar10 + 0x10),*(undefined1 *)(iVar10 + 0x1c),
                     *(undefined1 *)(iVar10 + 0x1d),uVar12,param_4);
      }
      else {
        cVar8 = '\0';
      }
    }
    if (*(int *)(param_3 + 0x1c) != 0) {
      *(undefined1 *)(*(int *)(param_3 + 0x1c) + 0x6d) = 0;
    }
  }
LAB_1000ad10:
  FUN_1001a3a0(param_3);
LAB_1000ad20:
  if (uVar15 != 0) {
    (*pcVar14)();
    (*extraout_w11_06)(uVar15);
  }
  return cVar8;
}

