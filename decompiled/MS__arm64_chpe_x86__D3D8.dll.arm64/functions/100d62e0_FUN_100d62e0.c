/*
 * FUN_100d62e0 at 100d62e0
 * undefined FUN_100d62e0(void)
 * Address ranges: 100d62e0-100d6947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d62e0(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  undefined1 auStack_e0 [4];
  int *local_dc;
  int *local_d8;
  int local_d4;
  int local_d0;
  int *local_cc;
  uint local_c8;
  undefined1 auStack_c0 [16];
  undefined1 local_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 local_74;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  int local_58;
  int iStack_54;
  undefined1 auStack_50 [16];
  
  if (param_5 != 0) {
    return 0x8876086c;
  }
  FUN_1001b7d0(auStack_e0);
  piVar1 = (int *)(param_1 + 0x34);
  uVar7 = 0x88760868;
  if (*(char *)(*piVar1 + 0x58bd) != '\0') goto LAB_100d691c;
  puVar2 = (uint *)(param_1 + 0x90);
  uVar7 = 0x8876086c;
  uVar12 = 1;
  if (*puVar2 != 0) {
    do {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x38 + uVar12 * 4) + 4) + 0xb8) >> 0xb & 1) != 0)
      goto LAB_100d691c;
      uVar12 = uVar12 + 1;
    } while (uVar12 <= *puVar2);
  }
  FUN_1000d420(*piVar1,*(undefined4 *)(param_1 + 0x3c));
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar8 = *(int *)(param_1 + 0x88);
  if (iVar8 - 3U < 2) {
LAB_100d64e8:
    local_80 = 0;
    local_74 = 1;
    local_78 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    (*(code *)PTR_FUN_10154270)
              (&local_90,0,0,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
    if (param_2 != (int *)0x0) {
      (*(code *)PTR_FUN_1015420c)(&local_90,&local_90,param_2);
    }
    if (*(char *)(param_1 + 0xbd) == '\0') {
      (*(code *)PTR_FUN_10154270)
                (&local_a0,0,0,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
      if (param_3 != (int *)0x0) {
        (*(code *)PTR_FUN_1015420c)(&local_a0,&local_a0,param_3);
      }
      param_3 = (int *)0x0;
      param_2 = (int *)0x0;
    }
    else {
      uStack_98 = uStack_88;
      local_a0 = local_90;
    }
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_01)(uVar7);
    uVar7 = (*pcVar5)();
    (*extraout_w11_02)(uVar7);
    puVar11 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x38) + 4) + 0x50);
    uVar7 = (*pcVar5)();
    (*extraout_w11_03)(uVar7,0,0,0,0,*puVar11,*extraout_w8,&local_a0);
  }
  else {
    if (iVar8 == 1) {
      if (*(char *)(param_1 + 0xbd) != '\0') goto LAB_100d64e8;
    }
    else if (iVar8 != 2) goto LAB_100d691c;
    if (param_3 != (int *)0x0 || param_2 != (int *)0x0) goto LAB_100d691c;
    piVar3 = (int *)(param_1 + 0x38);
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar7);
    uVar12 = 1;
    piVar10 = *(int **)(*(int *)(*piVar3 + 4) + 0x50);
    if (*puVar2 != 0) {
      uVar12 = 1;
      local_dc = piVar10;
      local_d8 = param_2;
      local_d4 = param_4;
      local_d0 = param_1;
      local_cc = param_3;
      do {
        uVar7 = (*pcVar5)();
        (*extraout_w11_00)(uVar7);
        FUN_1001a1f0(piVar1[uVar12],*(undefined4 *)(*(int *)(piVar3[uVar12] + 4) + 0x50));
        FUN_1000d0d0(*piVar1,piVar1[uVar12]);
        uVar12 = uVar12 + 1;
        param_1 = local_d0;
        param_2 = local_d8;
        param_3 = local_cc;
        param_4 = local_d4;
        piVar10 = local_dc;
      } while (uVar12 <= *puVar2);
    }
    puVar11 = (undefined4 *)(param_1 + uVar12 * 4 + 0x34);
    FUN_1001a1f0(*puVar11,piVar10);
    FUN_1000d0d0(*piVar1,*puVar11);
  }
  local_d0 = param_1 + 8;
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  (*(code *)PTR_FUN_101540e8)(param_1 + 200);
  local_d4 = *(int *)(param_1 + 0x8c);
  local_dc = *(int **)(param_1 + 0x38);
  local_d8 = local_dc + 1;
  uVar7 = *(undefined4 *)(*local_d8 + 0x50);
  (*pcVar5)();
  iVar8 = (*extraout_w11_04)(uVar7);
  (*pcVar5)();
  iVar9 = (*extraout_w11_05)(uVar7);
  if (local_dc[8] == 0) {
    local_60 = 0;
    iVar4 = 0;
    if (*local_d8 != 0) {
      iVar4 = *local_d8 + 0x4c;
    }
    local_58 = iVar8;
    iStack_54 = iVar9;
    cVar6 = FUN_1001d2b0(local_d0,iVar4);
  }
  else {
    local_dc = (int *)(param_1 + 0x6c);
    local_cc = (int *)(param_1 + 0x70);
    local_c8 = (uint)(*local_cc * iVar8 != *local_dc * iVar9);
    (*(code *)PTR_FUN_10154270)
              (auStack_70,0,0,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
    if (param_2 != (int *)0x0) {
      (*(code *)PTR_FUN_1015420c)(auStack_c0,auStack_70,param_2);
      (*(code *)PTR_FUN_101541a8)(auStack_c0,auStack_70);
    }
    if (param_3 != (int *)0x0) {
      if (param_4 == 0) {
        param_4 = *(int *)(param_1 + 0x50);
      }
      (*(code *)PTR_FUN_101541bc)(param_4,local_b0);
      (*(code *)PTR_FUN_1015420c)(auStack_50,local_b0,param_3);
      (*(code *)PTR_FUN_101541a8)(auStack_50,auStack_70);
    }
    iVar8 = 0;
    if (*local_d8 != 0) {
      iVar8 = *local_d8 + 0x4c;
    }
    cVar6 = FUN_1001d2b0(local_d0,iVar8);
  }
  uVar7 = 0;
  if (cVar6 == '\0') {
    uVar7 = 0x80004005;
  }
LAB_100d691c:
  FUN_1001b8a0(auStack_e0);
  return uVar7;
}

