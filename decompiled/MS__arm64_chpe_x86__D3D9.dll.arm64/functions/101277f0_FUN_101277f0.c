/*
 * FUN_101277f0 at 101277f0
 * undefined FUN_101277f0(void)
 * Address ranges: 101277f0-10127c1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101277f0(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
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
  uint uVar12;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined4 local_c4;
  undefined8 local_c0;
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
  if (*(int *)(param_2 + 0xd70) == 0) goto LAB_10127a10;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar8,&local_70);
  uVar12 = *(uint *)(param_2 + 0x18);
  if (uVar12 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x10127870);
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
      uVar6 = SoftwareBreakpoint(0xf004,0x10127898);
      (*(code *)uVar6)();
    }
    uVar11 = 0;
    if (uVar12 != 0) {
      uVar11 = *(uint *)(param_2 + 0x14) / uVar12;
    }
    if (local_6c != uVar11) goto LAB_101278bc;
    bVar7 = *(uint *)(param_2 + 0x20) < param_3;
  }
  else {
LAB_101278bc:
    puVar1 = (uint *)(param_2 + 0x20);
    if (*puVar1 != 0) {
      uVar12 = 0;
      do {
        iVar10 = param_2 + uVar12 * 4;
        iVar9 = *(int *)(iVar10 + 0xd78);
        if (iVar9 != 0) {
          iVar4 = *(int *)(param_2 + 8);
          (*(code *)PTR_FUN_10191078)(param_1 + 0x4a0);
          uVar11 = 0;
          do {
            piVar3 = (int *)(param_1 + iVar4 * 0x1510 + 0x7fc + uVar11 * 4);
            if (iVar9 == *piVar3) {
              *piVar3 = 0;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < 4);
          (*pcVar5)();
          (*extraout_w11_00)(iVar9);
          (*(code *)PTR_FUN_101910c4)(param_1 + 0x4a0);
          *(int *)(iVar10 + 0xd78) = 0;
        }
        if (*(int *)(iVar10 + 0xd80) != 0) {
          uVar8 = (*pcVar5)();
          (*extraout_w11_01)(uVar8);
          *(int *)(iVar10 + 0xd80) = 0;
        }
        if (*(int *)(iVar10 + 0xd70) != 0) {
          uVar8 = (*pcVar5)();
          (*extraout_w11_02)(uVar8);
          *(int *)(iVar10 + 0xd70) = 0;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *puVar1);
    }
    bVar7 = true;
    *puVar1 = 0;
  }
  if (!bVar7) {
    return;
  }
LAB_10127a10:
  puVar1 = (uint *)(param_2 + 0x20);
  uVar12 = *(uint *)(param_2 + 0x18);
  if (uVar12 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x10127a44);
    (*(code *)uVar6)();
  }
  local_a0 = 0;
  if (uVar12 != 0) {
    local_a0 = *(uint *)(param_2 + 0x10) / uVar12;
  }
  uVar12 = *(uint *)(param_2 + 0x1c);
  if (uVar12 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x10127a64);
    (*(code *)uVar6)();
  }
  local_9c = 0;
  if (uVar12 != 0) {
    local_9c = *(uint *)(param_2 + 0x14) / uVar12;
  }
  uVar12 = *puVar1;
  local_7c = 0;
  local_98 = 0x100000001;
  local_ac = 0;
  local_c0 = 0;
  local_90 = *(undefined4 *)(&DAT_1018aa18 + *(int *)(param_2 + 0x2c) * 4);
  local_8c = 1;
  local_84 = 0x2800000000;
  local_d0 = *(undefined4 *)(&DAT_1018a9c8 + *(int *)(param_2 + 0x2c) * 4);
  local_b4 = 4;
  local_cc = 4;
  local_c4 = 0xffffffff;
  local_b8 = local_d0;
  while( true ) {
    if (param_3 <= uVar12) {
      return;
    }
    iVar10 = param_2 + uVar12 * 4;
    puVar2 = (undefined4 *)(iVar10 + 0xd70);
    uVar8 = (*pcVar5)();
    iVar9 = (*extraout_w11_03)(uVar8,&local_a0,0,puVar2);
    if (iVar9 < 0) {
      return;
    }
    uVar8 = (*pcVar5)();
    iVar10 = (*extraout_w11_04)(uVar8,*puVar2,&local_b8,iVar10 + 0xd78);
    if (iVar10 < 0) break;
    uVar8 = (*pcVar5)();
    iVar10 = (*extraout_w11_05)(uVar8,*puVar2,&local_d0);
    if (iVar10 < 0) {
      uVar8 = (*pcVar5)();
      (*extraout_w11_06)(uVar8);
      break;
    }
    uVar12 = uVar12 + 1;
    *puVar1 = *puVar1 + 1;
  }
  uVar8 = (*pcVar5)();
  (*extraout_w11_07)(uVar8);
  return;
}

