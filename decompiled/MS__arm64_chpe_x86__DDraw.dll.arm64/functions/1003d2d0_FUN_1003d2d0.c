/*
 * FUN_1003d2d0 at 1003d2d0
 * undefined FUN_1003d2d0(void)
 * Address ranges: 1003d2d0-1003d6c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003d2d0(int param_1,ulonglong param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  uint uVar6;
  code *pcVar7;
  code *pcVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int iVar14;
  undefined1 auVar15 [16];
  int local_60;
  int local_5c;
  int *local_58;
  int local_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_60 = 0;
  iVar11 = param_1;
  if (((*(int *)(param_1 + 0xf4) == 0) ||
      (iVar11 = *(int *)(*(int *)(param_1 + 0xf4) + 0x104), iVar11 == 0)) ||
     ((*(uint *)(param_1 + 0x104) >> 4 & 1) != 0)) {
LAB_1003d354:
    iVar12 = *(int *)(param_1 + 0xfc);
    iVar14 = iVar12;
    local_60 = iVar12;
    if (iVar12 == 0) {
      local_60 = (*(code *)PTR_FUN_100c9214)();
      local_5c = 0;
      (*(code *)PTR_FUN_100c9250)(local_60,&local_5c);
      iVar11 = (*(code *)PTR_FUN_100c90c0)();
      iVar14 = local_60;
      if (iVar11 != local_5c) {
        local_60 = 0;
        iVar14 = iVar12;
      }
    }
  }
  else {
    uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar11 = (*extraout_w11)(uVar10,&local_60);
    iVar14 = local_60;
    if (local_60 == 0) goto LAB_1003d354;
  }
  iVar12 = DAT_100cd0c0;
  if ((param_2 & 1) == 0) {
    return iVar14;
  }
  if (iVar14 == 0) {
    return 0;
  }
  if (iVar14 == *(int *)(param_1 + 0xfc)) {
    return iVar14;
  }
  puVar1 = (uint *)(param_1 + 0x110);
  if (*puVar1 != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x10c) + uVar13 * 4) == iVar14) {
        if (uVar13 != 0xffffffff) {
          return iVar14;
        }
        break;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *puVar1);
  }
  uVar13 = 0;
  puVar2 = (uint *)(DAT_100cd0c0 + 0xe0);
  uVar6 = *puVar2;
  if (uVar6 != 0) {
    do {
      if (*(int *)(*(int *)(DAT_100cd0c0 + 0xdc) + uVar13 * 0x10) == iVar14) goto LAB_1003d54c;
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar6);
  }
  if (uVar13 == uVar6) {
    iVar11 = (*(code *)PTR_FUN_100c9264)(iVar14);
    uStack_44 = CONCAT31(uStack_44._1_3_,iVar11 != 0);
    iStack_48 = *(int *)(iVar12 + 0xf0);
    *(int *)(iVar12 + 0xf0) = iStack_48 + 1;
    local_50 = iVar14;
    iVar11 = (*(code *)PTR_FUN_100c9264)(iVar14);
    pcVar7 = (code *)PTR_FUN_100c923c;
    if (iVar11 != 0) {
      pcVar7 = (code *)PTR_FUN_100c9240;
    }
    iStack_4c = (*pcVar7)(iVar14,0xfffffffc);
    puVar3 = (uint *)(iVar12 + 0xe4);
    uVar13 = *puVar3;
    piVar4 = (int *)(iVar12 + 0xdc);
    iVar11 = iStack_4c;
    if (*puVar2 == uVar13) {
      uVar6 = uVar13 << 1;
      if (uVar13 == 0) {
        uVar6 = 0x10;
      }
      iVar11 = uVar6 * 0x10;
      if (uVar6 >> 0x1c != 0) {
        iVar11 = -1;
      }
      iVar12 = FUN_1009ed10(iVar11);
      iVar11 = 0;
      iVar14 = local_60;
      if (iVar12 == 0) goto LAB_1003d54c;
      FUN_1009f000(iVar12,*piVar4,((ulonglong)*puVar3 & 0xfffffff) << 4);
      iVar11 = FUN_1009ed30(*piVar4);
      *piVar4 = iVar12;
      *puVar3 = uVar6;
    }
    puVar5 = (undefined8 *)(*piVar4 + *puVar2 * 0x10);
    puVar5[1] = CONCAT44(uStack_44,iStack_48);
    *puVar5 = CONCAT44(iStack_4c,local_50);
    *puVar2 = *puVar2 + 1;
    iVar14 = local_60;
  }
LAB_1003d54c:
  FUN_1009bc30(iVar11,iVar14);
  local_58 = (int *)(param_1 + 0x118);
  piVar4 = (int *)*local_58;
  local_5c = *piVar4 + 0x60;
  auVar15 = FUN_1009aeb0(piVar4 + 1);
  (*pcVar8)(auVar15._0_8_,auVar15._8_8_,auVar15._0_8_ & 0xffffffff);
  cVar9 = (*extraout_w11_00)(piVar4,local_60);
  if (cVar9 == '\0') {
    local_60 = 0;
  }
  else {
    uVar10 = (*pcVar8)();
    (*extraout_w11_01)(uVar10,local_60,1,1);
    puVar2 = (uint *)(param_1 + 0x114);
    uVar13 = *puVar2;
    piVar4 = (int *)(param_1 + 0x10c);
    if (*puVar1 == uVar13) {
      uVar6 = uVar13 << 1;
      if (uVar13 == 0) {
        uVar6 = 0x10;
      }
      iVar11 = uVar6 * 4;
      if (uVar6 >> 0x1e != 0) {
        iVar11 = -1;
      }
      iVar11 = FUN_1009ed10(iVar11);
      if (iVar11 == 0) {
        return local_60;
      }
      FUN_1009f000(iVar11,*piVar4,((ulonglong)*puVar2 & 0x3fffffff) << 2);
      FUN_1009ed30(*piVar4);
      *piVar4 = iVar11;
      *puVar2 = uVar6;
    }
    *(int *)(*piVar4 + *puVar1 * 4) = local_60;
    *puVar1 = *puVar1 + 1;
  }
  return local_60;
}

