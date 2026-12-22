/*
 * FUN_18008eba0 at 18008eba0
 * undefined FUN_18008eba0(void)
 * Address ranges: 18008eba0-18008ee17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18008eba0(longlong param_1,undefined8 *param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  uint uVar9;
  int local_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  int local_a0;
  uint uStack_9c;
  
  lVar8 = *(longlong *)(param_1 + 0x1cf60);
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar8 + 0x620);
  uVar6 = 0;
  if (*(uint *)(lVar8 + 0x650) != 0) {
    do {
      plVar7 = *(longlong **)(*(longlong *)(lVar8 + 0x648) + uVar6 * 8);
      if (*plVar7 == param_3) {
        uVar9 = *(uint *)((longlong)plVar7 + 0x24);
        if (uVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18008ec28);
          (*pcVar5)();
        }
        uVar3 = 0;
        if (uVar9 != 0) {
          uVar3 = *(uint *)((longlong)plVar7 + 0x1c) / uVar9;
        }
        uVar9 = *(uint *)(plVar7 + 4);
        if (uVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18008ec3c);
          (*pcVar5)();
        }
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = *(uint *)(plVar7 + 3) / uVar9;
        }
        (*__imp_USER32_dll_SetRect)(&local_b0,0,0,uVar4,uVar3);
        if ((int)plVar7[6] - 1U < 2) {
          (**(code **)(*(longlong *)plVar7[1] + 0x60))((longlong *)plVar7[1],&local_a0);
          (*__imp_USER32_dll_SetRect)(&local_d0,0,0,local_a0,uStack_9c);
          uVar9 = *(uint *)(plVar7 + 3);
          uVar4 = *(uint *)((longlong)plVar7 + 0x1c);
          uVar3 = *(uint *)(plVar7 + 4);
          uVar1 = *(uint *)((longlong)plVar7 + 0x24);
          uVar2 = *(uint *)((longlong)plVar7 + 0x2c);
          (*__imp_USER32_dll_SetRect)(&local_e0,0,0,local_a0,uStack_9c);
          if ((uVar2 < 9) && ((0x10cU >> (ulonglong)(uVar2 & 0x1f) & 1) != 0)) {
LAB_18008ed7c:
            if (uVar9 == 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18008ed88);
              (*pcVar5)();
            }
            uVar3 = 0;
            if (uVar9 != 0) {
              uVar3 = (local_a0 * uVar4) / uVar9;
            }
            if (uStack_9c < uVar3) {
              if (uVar4 == 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18008edbc);
                (*pcVar5)();
              }
              uVar3 = 0;
              if (uVar4 != 0) {
                uVar3 = (uVar9 * uStack_9c) / uVar4;
              }
              local_e0 = (int)(local_a0 - uVar3) / 2;
              iStack_d8 = local_e0 + uVar3;
            }
            else {
              iStack_dc = (int)(uStack_9c - uVar3) / 2;
              iStack_d4 = iStack_dc + uVar3;
            }
          }
          else {
            if (uVar2 - 5 < 3) {
              if (uVar3 == 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18008ed4c);
                (*pcVar5)();
              }
              uVar2 = 0;
              if (uVar3 != 0) {
                uVar2 = uVar9 / uVar3;
              }
              if (uVar2 < 0x501) {
                if (uVar1 == 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18008ed60);
                  (*pcVar5)();
                }
                uVar3 = 0;
                if (uVar1 != 0) {
                  uVar3 = uVar4 / uVar1;
                }
                if (uVar3 < 0x401) {
                  uVar9 = (uVar4 << 2) / 3;
                }
              }
              goto LAB_18008ed7c;
            }
            if (uVar2 == 1 || uVar2 == 4) {
              local_e0 = (int)(local_a0 - uVar9) / 2;
              iStack_d8 = local_e0 + uVar9;
              iStack_dc = (int)(uStack_9c - uVar4) / 2;
              iStack_d4 = iStack_dc + uVar4;
            }
          }
          uStack_b8 = CONCAT44(iStack_d4,iStack_d8);
          local_c0 = CONCAT44(iStack_dc,local_e0);
        }
        else {
          (*__imp_USER32_dll_SetRect)
                    (&local_d0,0,0,(int)plVar7[3],*(undefined4 *)((longlong)plVar7 + 0x1c));
          local_c0 = local_d0;
          uStack_b8 = uStack_c8;
        }
        break;
      }
      uVar9 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar9;
    } while (uVar9 < *(uint *)(lVar8 + 0x650));
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar8 + 0x620);
  param_2[1] = uStack_c8;
  *param_2 = local_d0;
  param_2[3] = uStack_b8;
  param_2[2] = local_c0;
  return param_2;
}

