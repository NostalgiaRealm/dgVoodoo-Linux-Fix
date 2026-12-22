/*
 * FUN_100c74d0 at 100c74d0
 * undefined FUN_100c74d0(void)
 * Address ranges: 100c74d0-100c77cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100c74d0(int param_1,undefined8 *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  uint uVar9;
  code *extraout_w11;
  uint uVar10;
  int local_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  uint local_c0;
  int local_bc;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  int local_80;
  uint uStack_7c;
  
  iVar3 = *(int *)(param_1 + 0x1cf20);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_bc = iVar3 + 0x4a0;
  (*(code *)PTR_FUN_10191078)(local_bc);
  if (*(uint *)(iVar3 + 0x4bc) != 0) {
    uVar9 = 0;
    do {
      piVar4 = *(int **)(*(int *)(iVar3 + 0x4b8) + uVar9 * 4);
      if (*piVar4 == param_3) {
        puVar1 = (uint *)(piVar4 + 5);
        uVar9 = piVar4[7];
        puVar2 = (uint *)(piVar4 + 4);
        if (uVar9 == 0) {
                    /* WARNING: Does not return */
          uVar7 = SoftwareBreakpoint(0xf004,0x100c7580);
          (*(code *)uVar7)();
        }
        uVar10 = 0;
        if (uVar9 != 0) {
          uVar10 = *puVar1 / uVar9;
        }
        uVar9 = piVar4[6];
        if (uVar9 == 0) {
                    /* WARNING: Does not return */
          uVar7 = SoftwareBreakpoint(0xf004,0x100c7594);
          (*(code *)uVar7)();
        }
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = *puVar2 / uVar9;
        }
        (*(code *)PTR_FUN_10191270)(&local_90,0,0,uVar6,uVar10);
        if (piVar4[10] - 1U < 2) {
          uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar8,&local_80);
          (*(code *)PTR_FUN_10191270)(&local_b0,0,0,local_80,uStack_7c);
          local_c0 = piVar4[7];
          uVar9 = *puVar1;
          uVar10 = *puVar2;
          uVar6 = piVar4[6];
          uVar5 = piVar4[9];
          (*(code *)PTR_FUN_10191270)(&local_d0,0,0,local_80,uStack_7c);
          if ((uVar5 < 9) && ((0x10cU >> (ulonglong)(uVar5 & 0x1f) & 1) != 0)) {
LAB_100c7704:
            if (uVar10 == 0) {
                    /* WARNING: Does not return */
              uVar7 = SoftwareBreakpoint(0xf004,0x100c7710);
              (*(code *)uVar7)();
            }
            uVar6 = 0;
            if (uVar10 != 0) {
              uVar6 = (local_80 * uVar9) / uVar10;
            }
            if (uStack_7c < uVar6) {
              if (uVar9 == 0) {
                    /* WARNING: Does not return */
                uVar7 = SoftwareBreakpoint(0xf004,0x100c7744);
                (*(code *)uVar7)();
              }
              uVar6 = 0;
              if (uVar9 != 0) {
                uVar6 = (uVar10 * uStack_7c) / uVar9;
              }
              local_d0 = (int)(local_80 - uVar6) / 2;
              iStack_c8 = local_d0 + uVar6;
            }
            else {
              iStack_cc = (int)(uStack_7c - uVar6) / 2;
              iStack_c4 = iStack_cc + uVar6;
            }
          }
          else {
            if (uVar5 - 5 < 3) {
              if (uVar6 == 0) {
                    /* WARNING: Does not return */
                uVar7 = SoftwareBreakpoint(0xf004,0x100c76d0);
                (*(code *)uVar7)();
              }
              uVar5 = 0;
              if (uVar6 != 0) {
                uVar5 = uVar10 / uVar6;
              }
              if (uVar5 < 0x501) {
                if (local_c0 == 0) {
                    /* WARNING: Does not return */
                  uVar7 = SoftwareBreakpoint(0xf004,0x100c76e8);
                  (*(code *)uVar7)();
                }
                uVar6 = 0;
                if (local_c0 != 0) {
                  uVar6 = uVar9 / local_c0;
                }
                if (uVar6 < 0x401) {
                  uVar10 = (uVar9 << 2) / 3;
                }
              }
              goto LAB_100c7704;
            }
            if ((uVar5 != 0) && ((uVar5 == 1 || (uVar5 == 4)))) {
              local_d0 = (int)(local_80 - uVar10) / 2;
              iStack_c8 = uVar10 + local_d0;
              iStack_cc = (int)(uStack_7c - uVar9) / 2;
              iStack_c4 = iStack_cc + uVar9;
            }
          }
          uStack_98 = CONCAT44(iStack_c4,iStack_c8);
          local_a0 = CONCAT44(iStack_cc,local_d0);
        }
        else {
          (*(code *)PTR_FUN_10191270)(&local_b0,0,0,*puVar2,*puVar1);
          local_a0 = local_b0;
          uStack_98 = uStack_a8;
        }
        break;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(iVar3 + 0x4bc));
  }
  (*(code *)PTR_FUN_101910c4)(local_bc);
  param_2[1] = uStack_a8;
  *param_2 = local_b0;
  param_2[3] = uStack_98;
  param_2[2] = local_a0;
  return param_2;
}

