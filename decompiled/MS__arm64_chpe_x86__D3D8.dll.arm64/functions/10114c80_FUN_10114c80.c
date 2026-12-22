/*
 * FUN_10114c80 at 10114c80
 * undefined FUN_10114c80(void)
 * Address ranges: 10114c80-10114f33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_10114c80(undefined8 param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  code *extraout_w11;
  uint uVar11;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  uint local_a0;
  uint *local_9c;
  uint *puStack_98;
  uint *local_94;
  uint *puStack_90;
  int local_88;
  uint uStack_84;
  
  puVar1 = (uint *)(param_3 + 0x18);
  puVar2 = (uint *)(param_3 + 0x10);
  uVar5 = *puVar1;
  local_9c = puVar2;
  puStack_98 = puVar1;
  if (uVar5 == 0) {
                    /* WARNING: Does not return */
    uVar7 = SoftwareBreakpoint(0xf004,0x10114cc0);
    (*(code *)uVar7)();
  }
  uVar11 = 0;
  if (uVar5 != 0) {
    uVar11 = *puVar2 / uVar5;
  }
  puVar3 = (uint *)(param_3 + 0x1c);
  *param_2 = uVar11;
  puVar4 = (uint *)(param_3 + 0x14);
  uVar5 = *puVar3;
  local_94 = puVar4;
  puStack_90 = puVar3;
  if (uVar5 == 0) {
                    /* WARNING: Does not return */
    uVar7 = SoftwareBreakpoint(0xf004,0x10114ce4);
    (*(code *)uVar7)();
  }
  uVar11 = 0;
  if (uVar5 != 0) {
    uVar11 = *puVar4 / uVar5;
  }
  param_2[1] = uVar11;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar8,&local_88);
  local_a0 = *puVar3;
  uVar5 = *puVar1;
  uVar11 = *puVar2;
  uVar6 = *puVar4;
  uVar9 = *(uint *)(param_3 + 0x24);
  (*(code *)PTR_FUN_10154270)(&local_b0,0,0,local_88,uStack_84);
  if ((uVar9 < 9) && ((0x10cU >> (ulonglong)(uVar9 & 0x1f) & 1) != 0)) {
LAB_10114e18:
    if (uVar11 == 0) {
                    /* WARNING: Does not return */
      uVar7 = SoftwareBreakpoint(0xf004,0x10114e24);
      (*(code *)uVar7)();
    }
    uVar5 = 0;
    if (uVar11 != 0) {
      uVar5 = (uVar6 * local_88) / uVar11;
    }
    if (uStack_84 < uVar5) {
      if (uVar6 == 0) {
                    /* WARNING: Does not return */
        uVar7 = SoftwareBreakpoint(0xf004,0x10114e58);
        (*(code *)uVar7)();
      }
      uVar5 = 0;
      if (uVar6 != 0) {
        uVar5 = (uVar11 * uStack_84) / uVar6;
      }
      local_b0 = (int)(local_88 - uVar5) / 2;
      local_a8 = local_b0 + uVar5;
    }
    else {
      local_ac = (int)(uStack_84 - uVar5) / 2;
      local_a4 = local_ac + uVar5;
    }
  }
  else {
    if (uVar9 - 5 < 3) {
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        uVar7 = SoftwareBreakpoint(0xf004,0x10114de4);
        (*(code *)uVar7)();
      }
      uVar9 = 0;
      if (uVar5 != 0) {
        uVar9 = uVar11 / uVar5;
      }
      if (uVar9 < 0x501) {
        if (local_a0 == 0) {
                    /* WARNING: Does not return */
          uVar7 = SoftwareBreakpoint(0xf004,0x10114dfc);
          (*(code *)uVar7)();
        }
        uVar5 = 0;
        if (local_a0 != 0) {
          uVar5 = uVar6 / local_a0;
        }
        if (uVar5 < 0x401) {
          uVar11 = (uVar6 << 2) / 3;
        }
      }
      goto LAB_10114e18;
    }
    if ((uVar9 != 0) && ((uVar9 == 1 || (uVar9 == 4)))) {
      local_b0 = (int)(local_88 - uVar11) / 2;
      local_a8 = uVar11 + local_b0;
      local_ac = (int)(uStack_84 - uVar6) / 2;
      local_a4 = local_ac + uVar6;
    }
  }
  uVar11 = local_a4 - local_ac;
  uVar6 = local_a8 - local_b0;
  param_2[3] = uVar11;
  param_2[2] = uVar6;
  param_2[4] = *(uint *)(&DAT_1014dce0 + *(int *)(param_3 + 0x2c) * 4);
  uVar5 = *puStack_98;
  if (uVar5 == 0) {
                    /* WARNING: Does not return */
    uVar7 = SoftwareBreakpoint(0xf004,0x10114ec0);
    (*(code *)uVar7)();
  }
  uVar9 = 0;
  if (uVar5 != 0) {
    uVar9 = *local_9c / uVar5;
  }
  if (uVar6 <= uVar9) {
    uVar5 = *puStack_90;
    if (uVar5 == 0) {
                    /* WARNING: Does not return */
      uVar7 = SoftwareBreakpoint(0xf004,0x10114ee0);
      (*(code *)uVar7)();
    }
    uVar10 = 0;
    if (uVar5 != 0) {
      uVar10 = *local_94 / uVar5;
    }
    if (uVar11 <= uVar10) {
      uVar10 = uVar10 << 1;
      uVar9 = uVar9 << 1;
      goto LAB_10114f04;
    }
  }
  uVar10 = uVar11 * 2 - 1;
  uVar9 = uVar6 * 2 - 1;
LAB_10114f04:
  param_2[5] = uVar9;
  param_2[6] = uVar10;
  return param_2;
}

