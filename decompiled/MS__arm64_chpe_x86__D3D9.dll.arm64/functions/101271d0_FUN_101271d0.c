/*
 * FUN_101271d0 at 101271d0
 * undefined FUN_101271d0(void)
 * Address ranges: 101271d0-101276eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_101271d0(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  uint uVar12;
  undefined4 local_e8;
  undefined8 local_e4;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined8 local_ac;
  uint local_a0;
  uint local_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  uint local_70;
  uint local_6c;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (undefined4 *)(param_2 + 0xd68);
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar9 = (*extraout_w11)(uVar8,0,&DAT_1018a678,puVar1);
  if (iVar9 < 0) {
    return 0;
  }
  local_c4 = 0;
  local_d0 = *(undefined4 *)(&DAT_1018aa28 + *(int *)(param_2 + 0x2c) * 4);
  local_cc = 4;
  uVar8 = (*pcVar5)();
  iVar9 = (*extraout_w11_00)(uVar8,*puVar1,&local_d0);
  if (iVar9 < 0) {
    uVar8 = (*pcVar5)();
    (*extraout_w11_10)(uVar8);
    *puVar1 = 0;
    return 0;
  }
  if (*(int *)(param_2 + 0xd70) == 0) goto LAB_101274ac;
  uVar8 = (*pcVar5)();
  (*extraout_w11_01)(uVar8,&local_70);
  uVar12 = *(uint *)(param_2 + 0x18);
  if (uVar12 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x10127308);
    (*(code *)uVar6)();
  }
  uVar11 = 0;
  if (uVar12 != 0) {
    uVar11 = *(uint *)(param_2 + 0x10) / uVar12;
  }
  if (local_70 == uVar11) {
    uVar12 = *(uint *)(param_2 + 0x1c);
    if (uVar12 == 0) {
                    /* WARNING: Does not return */
      uVar6 = SoftwareBreakpoint(0xf004,0x10127330);
      (*(code *)uVar6)();
    }
    uVar11 = 0;
    if (uVar12 != 0) {
      uVar11 = *(uint *)(param_2 + 0x14) / uVar12;
    }
    if (local_6c != uVar11) goto LAB_10127354;
    bVar7 = *(uint *)(param_2 + 0x20) < param_3;
  }
  else {
LAB_10127354:
    puVar2 = (uint *)(param_2 + 0x20);
    if (*puVar2 != 0) {
      uVar12 = 0;
      do {
        iVar9 = param_2 + uVar12 * 4;
        iVar10 = *(int *)(iVar9 + 0xd78);
        if (iVar10 != 0) {
          iVar4 = *(int *)(param_2 + 8);
          (*(code *)PTR_FUN_10191078)(param_1 + 0x4a0);
          uVar11 = 0;
          do {
            piVar3 = (int *)(param_1 + iVar4 * 0x1510 + 0x7fc + uVar11 * 4);
            if (iVar10 == *piVar3) {
              *piVar3 = 0;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < 4);
          (*pcVar5)();
          (*extraout_w11_02)(iVar10);
          (*(code *)PTR_FUN_101910c4)(param_1 + 0x4a0);
          *(int *)(iVar9 + 0xd78) = 0;
        }
        if (*(int *)(iVar9 + 0xd80) != 0) {
          uVar8 = (*pcVar5)();
          (*extraout_w11_03)(uVar8);
          *(int *)(iVar9 + 0xd80) = 0;
        }
        if (*(int *)(iVar9 + 0xd70) != 0) {
          uVar8 = (*pcVar5)();
          (*extraout_w11_04)(uVar8);
          *(int *)(iVar9 + 0xd70) = 0;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *puVar2);
    }
    bVar7 = true;
    *puVar2 = 0;
  }
  if (!bVar7) {
    return 1;
  }
LAB_101274ac:
  puVar2 = (uint *)(param_2 + 0x20);
  uVar12 = *(uint *)(param_2 + 0x18);
  if (uVar12 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x101274dc);
    (*(code *)uVar6)();
  }
  local_a0 = 0;
  if (uVar12 != 0) {
    local_a0 = *(uint *)(param_2 + 0x10) / uVar12;
  }
  uVar12 = *(uint *)(param_2 + 0x1c);
  if (uVar12 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x101274fc);
    (*(code *)uVar6)();
  }
  local_9c = 0;
  if (uVar12 != 0) {
    local_9c = *(uint *)(param_2 + 0x14) / uVar12;
  }
  iVar9 = *(int *)(param_2 + 0x2c);
  local_7c = 0;
  local_98 = 0x100000001;
  uVar12 = *puVar2;
  local_ac = 0;
  local_d8 = 0;
  local_90 = *(undefined4 *)(&DAT_1018aa18 + iVar9 * 4);
  local_8c = 1;
  local_84 = 0x2800000000;
  local_e8 = *(undefined4 *)(&DAT_1018a9c8 + iVar9 * 4);
  local_b4 = 4;
  local_e4 = 4;
  local_dc = 0xffffffff;
  local_b8 = local_e8;
  while( true ) {
    if (param_3 <= uVar12) {
      return 1;
    }
    iVar9 = param_2 + uVar12 * 4;
    puVar1 = (undefined4 *)(iVar9 + 0xd70);
    uVar8 = (*pcVar5)();
    iVar10 = (*extraout_w11_05)(uVar8,&local_a0,0,puVar1);
    if (iVar10 < 0) {
      return 1;
    }
    uVar8 = (*pcVar5)();
    iVar9 = (*extraout_w11_06)(uVar8,*puVar1,&local_b8,iVar9 + 0xd78);
    if (iVar9 < 0) break;
    uVar8 = (*pcVar5)();
    iVar9 = (*extraout_w11_07)(uVar8,*puVar1,&local_e8);
    if (iVar9 < 0) {
      uVar8 = (*pcVar5)();
      (*extraout_w11_08)(uVar8);
      break;
    }
    uVar12 = uVar12 + 1;
    *puVar2 = *puVar2 + 1;
  }
  uVar8 = (*pcVar5)();
  (*extraout_w11_09)(uVar8);
  return 1;
}

