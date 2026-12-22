/*
 * FUN_1006fd90 at 1006fd90
 * undefined FUN_1006fd90(void)
 * Address ranges: 1006fd90-10070033
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006fd90(undefined8 param_1,int param_2,undefined8 *param_3,int *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  code *extraout_w11;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int local_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int local_80;
  uint uStack_7c;
  
  puVar1 = (uint *)(param_2 + 0x14);
  uVar9 = *(uint *)(param_2 + 0x1c);
  puVar2 = (uint *)(param_2 + 0x10);
  if (uVar9 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x1006fdd8);
    (*(code *)uVar6)();
  }
  uVar8 = 0;
  if (uVar9 != 0) {
    uVar8 = *puVar1 / uVar9;
  }
  uVar9 = *(uint *)(param_2 + 0x18);
  if (uVar9 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x1006fdec);
    (*(code *)uVar6)();
  }
  uVar5 = 0;
  if (uVar9 != 0) {
    uVar5 = *puVar2 / uVar9;
  }
  (*(code *)PTR_FUN_100a61e4)(param_3 + 4,0,0,uVar5,uVar8);
  if (1 < *(int *)(param_2 + 0x28) - 1U) {
    (*(code *)PTR_FUN_100a61e4)(param_3,0,0,*puVar2,*puVar1);
    uVar10 = param_3[1];
    uVar6 = *param_3;
    goto LAB_10070014;
  }
  uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar7,&local_80);
  (*(code *)PTR_FUN_100a61e4)(param_3,0,0,local_80,uStack_7c);
  if (param_4 == (int *)0x0) {
    uVar9 = *puVar1;
    uVar8 = *puVar2;
  }
  else {
    uVar9 = param_4[3] - param_4[1];
    uVar8 = param_4[2] - *param_4;
  }
  uVar5 = *(uint *)(param_2 + 0x24);
  uVar3 = *(uint *)(param_2 + 0x1c);
  uVar4 = *(uint *)(param_2 + 0x18);
  (*(code *)PTR_FUN_100a61e4)(&local_90,0,0,local_80,uStack_7c);
  if ((uVar5 < 9) && ((0x10cU >> (ulonglong)(uVar5 & 0x1f) & 1) != 0)) {
LAB_1006ff80:
    if (uVar8 == 0) {
                    /* WARNING: Does not return */
      uVar6 = SoftwareBreakpoint(0xf004,0x1006ff8c);
      (*(code *)uVar6)();
    }
    uVar5 = 0;
    if (uVar8 != 0) {
      uVar5 = (uVar9 * local_80) / uVar8;
    }
    if (uStack_7c < uVar5) {
      if (uVar9 == 0) {
                    /* WARNING: Does not return */
        uVar6 = SoftwareBreakpoint(0xf004,0x1006ffc0);
        (*(code *)uVar6)();
      }
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = (uVar8 * uStack_7c) / uVar9;
      }
      local_90 = (int)(local_80 - uVar5) / 2;
      iStack_88 = local_90 + uVar5;
    }
    else {
      iStack_8c = (int)(uStack_7c - uVar5) / 2;
      iStack_84 = iStack_8c + uVar5;
    }
  }
  else {
    if (uVar5 - 5 < 3) {
      if (uVar4 == 0) {
                    /* WARNING: Does not return */
        uVar6 = SoftwareBreakpoint(0xf004,0x1006ff50);
        (*(code *)uVar6)();
      }
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = uVar8 / uVar4;
      }
      if (uVar5 < 0x501) {
        if (uVar3 == 0) {
                    /* WARNING: Does not return */
          uVar6 = SoftwareBreakpoint(0xf004,0x1006ff64);
          (*(code *)uVar6)();
        }
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar9 / uVar3;
        }
        if (uVar5 < 0x401) {
          uVar8 = (uVar9 << 2) / 3;
        }
      }
      goto LAB_1006ff80;
    }
    if ((uVar5 != 0) && ((uVar5 == 1 || (uVar5 == 4)))) {
      local_90 = (int)(local_80 - uVar8) / 2;
      iStack_88 = uVar8 + local_90;
      iStack_8c = (int)(uStack_7c - uVar9) / 2;
      iStack_84 = iStack_8c + uVar9;
    }
  }
  uVar10 = CONCAT44(iStack_84,iStack_88);
  uVar6 = CONCAT44(iStack_8c,local_90);
LAB_10070014:
  param_3[3] = uVar10;
  param_3[2] = uVar6;
  return;
}

