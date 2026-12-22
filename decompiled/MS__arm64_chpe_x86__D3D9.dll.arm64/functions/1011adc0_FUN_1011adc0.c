/*
 * FUN_1011adc0 at 1011adc0
 * undefined FUN_1011adc0(void)
 * Address ranges: 1011adc0-1011b08f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1011adc0(undefined4 param_1,uint *param_2,int *param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 local_e0;
  char *pcStack_dc;
  ulonglong *local_d8;
  ulonglong *local_d4;
  undefined1 *local_d0;
  undefined1 auStack_b0 [4];
  uint local_ac;
  ulonglong local_a8;
  undefined1 auStack_a0 [128];
  
  local_d4 = (ulonglong *)auStack_b0;
  local_ac = 0;
  local_d8 = (ulonglong *)&local_ac;
  local_a8 = 0;
  pcStack_dc = s__d__c_1018a3ac;
  local_e0 = param_1;
  iVar3 = FUN_10156c50(&local_e0,0x10);
  if (iVar3 == 1) {
    *param_2 = local_ac;
    iVar6 = 1;
  }
  else {
    local_d4 = (ulonglong *)auStack_b0;
    local_d8 = &local_a8;
    pcStack_dc = s___llu__c_1018a3b8;
    local_e0 = param_1;
    iVar3 = FUN_10156c50(&local_e0,0x10);
    if (iVar3 == 1) {
      local_d8 = (ulonglong *)auStack_a0;
      pcStack_dc = &DAT_1018a3c4;
      local_e0 = param_1;
      FUN_10156c50(&local_e0,0xc);
      if (local_a8 == 0) {
        *param_2 = 0;
        iVar6 = 1;
      }
      else {
        uVar4 = FUN_10156690(auStack_a0);
        if (uVar4 < 7) {
          uVar8 = (ulonglong)local_ac;
        }
        else {
          uVar7 = 1;
          for (iVar3 = uVar4 - 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            uVar7 = uVar7 * 10;
          }
          if (uVar7 == 0) {
                    /* WARNING: Does not return */
            uVar2 = SoftwareBreakpoint(0xf004,0x1011aec0);
            (*(code *)uVar2)();
          }
          uVar8 = 0;
          if (uVar7 != 0) {
            uVar8 = local_a8 / uVar7;
          }
          uVar8 = uVar8 & 0xffffffff;
          uVar4 = 6;
        }
        uVar5 = (uint)uVar8;
        iVar3 = 0;
        if (9 < uVar5) {
          iVar3 = 0;
          do {
            uVar5 = (uint)uVar8;
            if (uVar5 + (int)(uVar8 / 10) * -10 != 0) break;
            uVar5 = (uint)(uVar8 / 10);
            uVar7 = uVar8 / 10;
            iVar3 = iVar3 + 1;
            uVar8 = uVar8 / 10;
          } while (9 < (uint)uVar7);
        }
        *param_2 = uVar5;
        iVar6 = 1;
        for (iVar3 = uVar4 - iVar3; iVar3 != 0; iVar3 = iVar3 + -1) {
          iVar6 = iVar6 * 10;
        }
      }
    }
    else {
      local_d0 = auStack_b0;
      local_d4 = &local_a8;
      local_d8 = (ulonglong *)&local_ac;
      pcStack_dc = s__d__llu__c_1018a3d0;
      local_e0 = param_1;
      iVar3 = FUN_10156c50(&local_e0,0x14);
      if (iVar3 != 2) {
        return 0;
      }
      local_d4 = (ulonglong *)auStack_a0;
      local_d8 = (ulonglong *)&local_ac;
      pcStack_dc = s__d__s_1018a3dc;
      local_e0 = param_1;
      FUN_10156c50(&local_e0,0x10);
      uVar4 = FUN_10156690(auStack_a0);
      if (6 < uVar4) {
        uVar8 = 1;
        for (iVar3 = uVar4 - 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          uVar8 = uVar8 * 10;
        }
        if (uVar8 == 0) {
                    /* WARNING: Does not return */
          uVar2 = SoftwareBreakpoint(0xf004,0x1011afdc);
          (*(code *)uVar2)();
        }
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = local_a8 / uVar8;
        }
        uVar4 = 6;
        local_a8 = uVar7;
      }
      iVar3 = 0;
      if (9 < (uint)local_a8) {
        iVar3 = 0;
        do {
          if ((uint)local_a8 % 10 != 0) break;
          local_a8._0_4_ = (uint)local_a8 / 10;
          iVar3 = iVar3 + 1;
        } while (9 < (uint)local_a8);
      }
      iVar6 = 1;
      iVar3 = uVar4 - iVar3;
      for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
        iVar6 = iVar6 * 10;
      }
      *param_2 = (uint)local_a8 + iVar6 * local_ac;
      iVar6 = 1;
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        iVar6 = iVar6 * 10;
      }
    }
  }
  *param_3 = iVar6;
  return 1;
}

