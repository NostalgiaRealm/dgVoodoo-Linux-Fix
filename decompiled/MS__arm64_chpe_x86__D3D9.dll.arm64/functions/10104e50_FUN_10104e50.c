/*
 * FUN_10104e50 at 10104e50
 * undefined FUN_10104e50(void)
 * Address ranges: 10104e50-10105543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10104e50(int param_1,uint param_2,int *param_3,int *param_4,int param_5,uint param_6)

{
  int *piVar1;
  uint *puVar2;
  code *pcVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  uint *puVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  undefined1 auStack_dc [4];
  int *local_d8;
  uint *local_d4;
  uint local_d0;
  int *local_cc;
  int *local_c8;
  uint uStack_c4;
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
  
  uVar14 = 0xfffffffc;
  if (*(char *)(param_1 + 0x134) != '\0') {
    uVar14 = 0xfffffe00;
  }
  if ((uVar14 & param_6) != 0) {
    return 0x8876086c;
  }
  if (param_5 != 0) {
    return 0x8876086c;
  }
  FUN_100211a0(auStack_dc);
  piVar1 = (int *)(param_1 + 0x34);
  uVar9 = 0x88760868;
  if (*(char *)(*piVar1 + 0x669d) != '\0') goto LAB_10105514;
  puVar2 = (uint *)(param_1 + 0x90);
  uVar9 = 0x8876086c;
  uVar14 = 1;
  if (*puVar2 != 0) {
    do {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x38 + uVar14 * 4) + 4) + 0xb8) >> 0xb & 1) != 0)
      goto LAB_10105514;
      uVar14 = uVar14 + 1;
    } while (uVar14 <= *puVar2);
  }
  FUN_1000e340(*piVar1,*(undefined4 *)(param_1 + 0x3c));
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  bVar5 = true;
  if (((param_6 & 0x104) == 0) || (*(uint *)(param_1 + 0x88) == 5)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  uVar14 = *(uint *)(param_1 + 0x88);
  if ((uVar14 < 6) && ((0x24U >> (ulonglong)(uVar14 & 0x1f) & 1) != 0)) {
LAB_10104fa0:
    if (param_3 != (int *)0x0 || param_2 != 0) {
      bVar6 = false;
    }
  }
  else {
    if (uVar14 == 1) {
      if (*(char *)(param_1 + 0xbd) == '\0') goto LAB_10104fa0;
    }
    else if (uVar14 != 3) goto LAB_10105514;
    bVar5 = false;
  }
  if (bVar6) {
    if (bVar5) {
      local_d4 = puVar2;
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar9);
      puVar7 = local_d4;
      uVar14 = 1;
      piVar12 = *(int **)(*(int *)(*(int *)(param_1 + 0x38) + 4) + 0x50);
      if (*puVar2 != 0) {
        uVar14 = 1;
        local_d8 = param_4;
        local_d0 = param_2;
        local_cc = param_3;
        local_c8 = piVar12;
        uStack_c4 = param_6;
        do {
          uVar9 = (*pcVar3)();
          (*extraout_w11_00)(uVar9);
          FUN_1001fb40(piVar1[uVar14],
                       *(undefined4 *)(*(int *)(((int *)(param_1 + 0x38))[uVar14] + 4) + 0x50));
          FUN_1000ddb0(*piVar1,piVar1[uVar14]);
          uVar14 = uVar14 + 1;
          param_2 = local_d0;
          param_3 = local_cc;
          param_4 = local_d8;
          piVar12 = local_c8;
          param_6 = uStack_c4;
        } while (uVar14 <= *puVar7);
      }
      puVar13 = (undefined4 *)(param_1 + uVar14 * 4 + 0x34);
      FUN_1001fb40(*puVar13,piVar12);
      FUN_1000ddb0(*piVar1,*puVar13);
    }
    else {
      local_80 = 0;
      local_74 = 1;
      local_78 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      local_90 = 0;
      (*(code *)PTR_FUN_10191270)
                (&local_90,0,0,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
      if (param_2 != 0) {
        (*(code *)PTR_FUN_1019120c)(&local_90,&local_90,param_2);
      }
      if (*(char *)(param_1 + 0xbd) == '\0') {
        (*(code *)PTR_FUN_10191270)
                  (&local_a0,0,0,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
        if (param_3 != (int *)0x0) {
          (*(code *)PTR_FUN_1019120c)(&local_a0,&local_a0,param_3);
        }
        param_3 = (int *)0x0;
        param_2 = 0;
      }
      else {
        uStack_98 = uStack_88;
        local_a0 = local_90;
      }
      pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_01)(uVar9);
      uVar9 = (*pcVar3)();
      (*extraout_w11_02)(uVar9);
      puVar13 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x38) + 4) + 0x50);
      uVar9 = (*pcVar3)();
      (*extraout_w11_03)(uVar9,0,0,0,0,*puVar13,*extraout_w8,&local_a0);
    }
    *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
    (*(code *)PTR_FUN_101910e8)(param_1 + 200);
    local_d4 = *(uint **)(param_1 + 0x8c);
    if ((param_6 & 0x100) != 0) {
      local_d4 = (uint *)0x0;
    }
    iVar4 = *(int *)(param_1 + 0x38);
    local_d8 = (int *)(iVar4 + 4);
    uVar9 = *(undefined4 *)(*local_d8 + 0x50);
    (*pcVar3)();
    iVar10 = (*extraout_w11_04)(uVar9);
    (*pcVar3)();
    iVar11 = (*extraout_w11_05)(uVar9);
    if (*(int *)(iVar4 + 0x20) == 0) {
      local_60 = 0;
      iVar4 = 0;
      if (*local_d8 != 0) {
        iVar4 = *local_d8 + 0x4c;
      }
      local_58 = iVar10;
      iStack_54 = iVar11;
      cVar8 = FUN_10022ca0(param_1 + 8,iVar4);
    }
    else {
      local_c8 = (int *)(param_1 + 0x6c);
      local_cc = (int *)(param_1 + 0x70);
      local_d0 = (uint)(*local_cc * iVar10 != *local_c8 * iVar11);
      (*(code *)PTR_FUN_10191270)
                (auStack_70,0,0,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
      if (param_2 != 0) {
        (*(code *)PTR_FUN_1019120c)(auStack_c0,auStack_70,param_2);
        (*(code *)PTR_FUN_101911a8)(auStack_c0,auStack_70);
      }
      if (param_3 != (int *)0x0) {
        if (param_4 == (int *)0x0) {
          param_4 = *(int **)(param_1 + 0x50);
        }
        (*(code *)PTR_FUN_101911bc)(param_4,local_b0);
        (*(code *)PTR_FUN_1019120c)(auStack_50,local_b0,param_3);
        (*(code *)PTR_FUN_101911a8)(auStack_50,auStack_70);
      }
      iVar4 = 0;
      if (*local_d8 != 0) {
        iVar4 = *local_d8 + 0x4c;
      }
      cVar8 = FUN_10022ca0(param_1 + 8,iVar4);
    }
    uVar9 = 0;
    if (cVar8 == '\0') {
      uVar9 = 0x80004005;
    }
  }
LAB_10105514:
  FUN_10021270(auStack_dc);
  return uVar9;
}

