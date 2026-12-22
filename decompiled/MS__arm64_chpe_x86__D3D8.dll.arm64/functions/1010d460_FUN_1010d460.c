/*
 * FUN_1010d460 at 1010d460
 * undefined FUN_1010d460(void)
 * Address ranges: 1010d460-1010d773
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010d460(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar10;
  uint uVar11;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  uint local_c0;
  uint local_bc;
  uint *local_b8;
  uint *puStack_b4;
  uint *local_b0;
  uint *puStack_ac;
  int local_a8;
  code *local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint uStack_94;
  undefined4 local_90;
  int local_8c;
  int iStack_88;
  int local_80;
  uint uStack_7c;
  
  puVar1 = (uint *)(param_1 + 0x518);
  if (*puVar1 == 0) {
    return;
  }
  puVar2 = (uint *)(param_2 + 0x18);
  puVar3 = (uint *)(param_2 + 0x10);
  uVar11 = *puVar2;
  local_b8 = puVar3;
  puStack_b4 = puVar2;
  local_a8 = param_1;
  if (uVar11 == 0) {
                    /* WARNING: Does not return */
    uVar8 = SoftwareBreakpoint(0xf004,0x1010d4b0);
    (*(code *)uVar8)();
  }
  local_a0 = 0;
  if (uVar11 != 0) {
    local_a0 = *puVar3 / uVar11;
  }
  puVar4 = (uint *)(param_2 + 0x1c);
  puVar5 = (uint *)(param_2 + 0x14);
  uVar11 = *puVar4;
  local_b0 = puVar5;
  puStack_ac = puVar4;
  if (uVar11 == 0) {
                    /* WARNING: Does not return */
    uVar8 = SoftwareBreakpoint(0xf004,0x1010d4d4);
    (*(code *)uVar8)();
  }
  local_9c = 0;
  if (uVar11 != 0) {
    local_9c = *puVar5 / uVar11;
  }
  local_a4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar9,&local_80);
  local_bc = *puVar4;
  uVar11 = *puVar5;
  uVar10 = *puVar3;
  local_c0 = *puVar2;
  uVar6 = *(uint *)(param_2 + 0x24);
  (*(code *)PTR_FUN_10154270)(&local_d0,0,0,local_80,uStack_7c);
  pcVar7 = local_a4;
  if ((uVar6 < 9) && ((0x10cU >> (ulonglong)(uVar6 & 0x1f) & 1) != 0)) {
LAB_1010d614:
    if (uVar10 == 0) {
                    /* WARNING: Does not return */
      uVar8 = SoftwareBreakpoint(0xf004,0x1010d620);
      (*(code *)uVar8)();
    }
    uVar6 = 0;
    if (uVar10 != 0) {
      uVar6 = (uVar11 * local_80) / uVar10;
    }
    if (uStack_7c < uVar6) {
      if (uVar11 == 0) {
                    /* WARNING: Does not return */
        uVar8 = SoftwareBreakpoint(0xf004,0x1010d654);
        (*(code *)uVar8)();
      }
      uVar6 = 0;
      if (uVar11 != 0) {
        uVar6 = (uVar10 * uStack_7c) / uVar11;
      }
      local_d0 = (int)(local_80 - uVar6) / 2;
      local_c8 = local_d0 + uVar6;
    }
    else {
      local_cc = (int)(uStack_7c - uVar6) / 2;
      local_c4 = local_cc + uVar6;
    }
  }
  else {
    if (uVar6 - 5 < 3) {
      if (local_c0 == 0) {
                    /* WARNING: Does not return */
        uVar8 = SoftwareBreakpoint(0xf004,0x1010d5e0);
        (*(code *)uVar8)();
      }
      uVar6 = 0;
      if (local_c0 != 0) {
        uVar6 = uVar10 / local_c0;
      }
      if (uVar6 < 0x501) {
        if (local_bc == 0) {
                    /* WARNING: Does not return */
          uVar8 = SoftwareBreakpoint(0xf004,0x1010d5f8);
          (*(code *)uVar8)();
        }
        uVar6 = 0;
        if (local_bc != 0) {
          uVar6 = uVar11 / local_bc;
        }
        if (uVar6 < 0x401) {
          uVar10 = (uVar11 << 2) / 3;
        }
      }
      goto LAB_1010d614;
    }
    if ((uVar6 != 0) && ((uVar6 == 1 || (uVar6 == 4)))) {
      local_d0 = (int)(local_80 - uVar10) / 2;
      local_c8 = uVar10 + local_d0;
      local_cc = (int)(uStack_7c - uVar11) / 2;
      local_c4 = local_cc + uVar11;
    }
  }
  local_98 = local_c8 - local_d0;
  uStack_94 = local_c4 - local_cc;
  local_90 = *(undefined4 *)(&DAT_1014dce0 + *(int *)(param_2 + 0x2c) * 4);
  uVar11 = *puStack_b4;
  if (uVar11 == 0) {
                    /* WARNING: Does not return */
    uVar8 = SoftwareBreakpoint(0xf004,0x1010d6ac);
    (*(code *)uVar8)();
  }
  uVar10 = 0;
  if (uVar11 != 0) {
    uVar10 = *local_b8 / uVar11;
  }
  if (local_98 <= uVar10) {
    uVar11 = *puStack_ac;
    if (uVar11 == 0) {
                    /* WARNING: Does not return */
      uVar8 = SoftwareBreakpoint(0xf004,0x1010d6cc);
      (*(code *)uVar8)();
    }
    uVar6 = 0;
    if (uVar11 != 0) {
      uVar6 = *local_b0 / uVar11;
    }
    if (uStack_94 <= uVar6) {
      local_8c = uVar10 << 1;
      iStack_88 = uVar6 << 1;
      goto LAB_1010d6f0;
    }
  }
  local_8c = local_98 * 2 + -1;
  iStack_88 = uStack_94 * 2 + -1;
LAB_1010d6f0:
  uVar11 = 0;
  if (*puVar1 != 0) {
    do {
      uVar9 = (*pcVar7)();
      (*extraout_w11_00)(uVar9,*(undefined4 *)(param_2 + 8),param_2,&local_a0);
      uVar11 = uVar11 + 1;
    } while (uVar11 < *puVar1);
  }
  return;
}

