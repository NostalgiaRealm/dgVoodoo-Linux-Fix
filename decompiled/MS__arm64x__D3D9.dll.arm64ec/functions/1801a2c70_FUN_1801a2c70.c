/*
 * FUN_1801a2c70 at 1801a2c70
 * undefined FUN_1801a2c70(void)
 * Address ranges: 1801a2c70-1801a2ed7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801a2c70(longlong param_1,undefined8 *param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  code *extraout_x11;
  longlong *plVar6;
  longlong lVar7;
  uint uVar8;
  int local_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  uint local_d0;
  uint local_cc;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  int local_90;
  uint uStack_8c;
  
  lVar7 = *(longlong *)(param_1 + 0x1cf60);
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  thunk_FUN_18021cdd8(lVar7 + 0x620);
  uVar5 = 0;
  if (*(uint *)(lVar7 + 0x650) != 0) {
    do {
      plVar6 = *(longlong **)(*(longlong *)(lVar7 + 0x648) + uVar5 * 8);
      if (*plVar6 == param_3) {
        uVar8 = *(uint *)((longlong)plVar6 + 0x24);
        if (uVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801a2cec);
          (*pcVar3)();
        }
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = *(uint *)((longlong)plVar6 + 0x1c) / uVar8;
        }
        uVar8 = *(uint *)(plVar6 + 4);
        if (uVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801a2d00);
          (*pcVar3)();
        }
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = *(uint *)(plVar6 + 3) / uVar8;
        }
        thunk_FUN_18021d300(&local_a0,0,0,uVar2,uVar1);
        if ((int)plVar6[6] - 1U < 2) {
          uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          (*extraout_x11)(uVar4,&local_90);
          thunk_FUN_18021d300(&local_c0,0,0,local_90,uStack_8c);
          local_cc = *(uint *)((longlong)plVar6 + 0x24);
          uVar8 = *(uint *)(plVar6 + 3);
          uVar1 = *(uint *)((longlong)plVar6 + 0x1c);
          local_d0 = *(uint *)(plVar6 + 4);
          uVar2 = *(uint *)((longlong)plVar6 + 0x2c);
          thunk_FUN_18021d300(&local_e0,0,0,local_90,uStack_8c);
          if ((uVar2 < 9) && ((0x10cU >> (ulonglong)(uVar2 & 0x1f) & 1) != 0)) {
LAB_1801a2e48:
            if (uVar8 == 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801a2e54);
              (*pcVar3)();
            }
            uVar2 = 0;
            if (uVar8 != 0) {
              uVar2 = (local_90 * uVar1) / uVar8;
            }
            if (uStack_8c < uVar2) {
              if (uVar1 == 0) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801a2e88);
                (*pcVar3)();
              }
              uVar2 = 0;
              if (uVar1 != 0) {
                uVar2 = (uVar8 * uStack_8c) / uVar1;
              }
              local_e0 = (int)(local_90 - uVar2) / 2;
              iStack_d8 = local_e0 + uVar2;
            }
            else {
              iStack_dc = (int)(uStack_8c - uVar2) / 2;
              iStack_d4 = iStack_dc + uVar2;
            }
          }
          else {
            if (uVar2 - 5 < 3) {
              if (local_d0 == 0) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801a2e14);
                (*pcVar3)();
              }
              uVar2 = 0;
              if (local_d0 != 0) {
                uVar2 = uVar8 / local_d0;
              }
              if (uVar2 < 0x501) {
                if (local_cc == 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801a2e2c);
                  (*pcVar3)();
                }
                uVar2 = 0;
                if (local_cc != 0) {
                  uVar2 = uVar1 / local_cc;
                }
                if (uVar2 < 0x401) {
                  uVar8 = (uVar1 << 2) / 3;
                }
              }
              goto LAB_1801a2e48;
            }
            if (uVar2 == 1 || uVar2 == 4) {
              local_e0 = (int)(local_90 - uVar8) / 2;
              iStack_d8 = local_e0 + uVar8;
              iStack_dc = (int)(uStack_8c - uVar1) / 2;
              iStack_d4 = iStack_dc + uVar1;
            }
          }
          uStack_a8 = CONCAT44(iStack_d4,iStack_d8);
          local_b0 = CONCAT44(iStack_dc,local_e0);
        }
        else {
          thunk_FUN_18021d300(&local_c0,0,0,(int)plVar6[3],*(undefined4 *)((longlong)plVar6 + 0x1c))
          ;
          local_b0 = local_c0;
          uStack_a8 = uStack_b8;
        }
        break;
      }
      uVar8 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar8;
    } while (uVar8 < *(uint *)(lVar7 + 0x650));
  }
  thunk_FUN_18021cdec(lVar7 + 0x620);
  param_2[1] = uStack_b8;
  *param_2 = local_c0;
  param_2[3] = uStack_a8;
  param_2[2] = local_b0;
  return param_2;
}

