/*
 * FUN_1800dc458 at 1800dc458
 * undefined FUN_1800dc458(void)
 * Address ranges: 1800dc458-1800dc79b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800dc458(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint local_c8;
  uint local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined4 local_98;
  undefined8 local_94;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 local_5c;
  
  uVar9 = *(uint *)(param_2 + 0x10);
  lVar2 = param_1 + 0x6b0;
  iVar5 = (**(code **)(**(longlong **)(param_2 + 8) + 0x48))
                    (*(longlong **)(param_2 + 8),0,&DAT_180234b28,param_2 + 0xd78);
  if (iVar5 < 0) {
    return 0;
  }
  local_74 = 0;
  local_80 = *(undefined4 *)(&DAT_18022b1c8 + (longlong)*(int *)(param_2 + 0x34) * 4);
  local_7c = 4;
  plVar6 = *(longlong **)(lVar2 + (ulonglong)uVar9 * 0x18c0);
  iVar5 = (**(code **)(*plVar6 + 0x48))
                    (plVar6,*(undefined8 *)(param_2 + 0xd78),&local_80,param_2 + 0xd80);
  if (iVar5 < 0) {
    (**(code **)(**(longlong **)(param_2 + 0xd78) + 0x10))();
    *(undefined8 *)(param_2 + 0xd78) = 0;
    return 0;
  }
  plVar6 = (longlong *)(param_2 + 0xd88);
  plVar7 = (longlong *)*plVar6;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x50))(plVar7,&local_c8);
    uVar9 = *(uint *)(param_2 + 0x20);
    if (uVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800dc524);
      (*pcVar4)();
    }
    uVar3 = 0;
    if (uVar9 != 0) {
      uVar3 = *(uint *)(param_2 + 0x18) / uVar9;
    }
    if (local_c8 == uVar3) {
      uVar9 = *(uint *)(param_2 + 0x24);
      if (uVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800dc544);
        (*pcVar4)();
      }
      uVar3 = 0;
      if (uVar9 != 0) {
        uVar3 = *(uint *)(param_2 + 0x1c) / uVar9;
      }
      if (local_c4 == uVar3) {
        if (param_3 <= *(uint *)(param_2 + 0x28)) {
          return 1;
        }
        goto LAB_1800dc62c;
      }
    }
    uVar11 = 0;
    if (*(int *)(param_2 + 0x28) != 0) {
      do {
        lVar10 = param_2 + uVar11 * 8;
        plVar7 = *(longlong **)(lVar10 + 0xd98);
        if (plVar7 != (longlong *)0x0) {
          uVar9 = *(uint *)(param_2 + 0x10);
          (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0x620);
          lVar1 = param_1 + (ulonglong)uVar9 * 0x18c0 + 0xbc0;
          lVar8 = 0;
          do {
            if (plVar7 == *(longlong **)(lVar1 + lVar8 * 8)) {
              *(undefined8 *)(lVar1 + lVar8 * 8) = 0;
            }
            lVar8 = lVar8 + 1;
          } while (lVar8 != 4);
          (**(code **)(*plVar7 + 0x10))(plVar7);
          (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0x620);
          *(undefined8 *)(lVar10 + 0xd98) = 0;
        }
        if (*(longlong **)(lVar10 + 0xda8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar10 + 0xda8) + 0x10))();
          *(undefined8 *)(lVar10 + 0xda8) = 0;
        }
        if (*(longlong **)(lVar10 + 0xd88) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar10 + 0xd88) + 0x10))();
          *(undefined8 *)(lVar10 + 0xd88) = 0;
        }
        uVar9 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar9;
      } while (uVar9 < *(uint *)(param_2 + 0x28));
    }
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
LAB_1800dc62c:
  uVar9 = *(uint *)(param_2 + 0x20);
  if (uVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800dc63c);
    (*pcVar4)();
  }
  local_c8 = 0;
  if (uVar9 != 0) {
    local_c8 = *(uint *)(param_2 + 0x18) / uVar9;
  }
  uVar9 = *(uint *)(param_2 + 0x24);
  if (uVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800dc654);
    (*pcVar4)();
  }
  local_c4 = 0;
  if (uVar9 != 0) {
    local_c4 = *(uint *)(param_2 + 0x1c) / uVar9;
  }
  uVar9 = *(uint *)(param_2 + 0x28);
  local_a4 = 0;
  local_c0 = 0x100000001;
  local_64 = 4;
  local_5c = 0;
  local_94 = 4;
  lVar10 = (longlong)*(int *)(param_2 + 0x34) * 4;
  local_88 = 0;
  local_b8 = *(undefined4 *)(&DAT_18022b1b8 + lVar10);
  local_b4 = 1;
  local_ac = 0x2800000000;
  local_98 = *(undefined4 *)(&DAT_18022b260 + lVar10);
  local_8c = 0xffffffff;
  if (uVar9 < param_3) {
    lVar10 = (ulonglong)*(uint *)(param_2 + 0x10) * 0x18c0;
    local_68 = local_98;
    do {
      lVar1 = param_2 + (ulonglong)uVar9 * 8;
      iVar5 = (**(code **)(**(longlong **)(lVar2 + lVar10) + 0x28))
                        (*(longlong **)(lVar2 + lVar10),&local_c8,0,lVar1 + 0xd88);
      if (iVar5 < 0) {
        return 1;
      }
      iVar5 = (**(code **)(**(longlong **)(lVar2 + lVar10) + 0x48))
                        (*(longlong **)(lVar2 + lVar10),plVar6[uVar9],&local_68,lVar1 + 0xd98);
      if (iVar5 < 0) {
LAB_1800dc750:
        (**(code **)(**(longlong **)(lVar1 + 0xd88) + 0x10))();
        return 1;
      }
      iVar5 = (**(code **)(**(longlong **)(lVar2 + lVar10) + 0x38))
                        (*(longlong **)(lVar2 + lVar10),plVar6[uVar9],&local_98,lVar1 + 0xda8);
      if (iVar5 < 0) {
        (**(code **)(**(longlong **)(lVar1 + 0xd98) + 0x10))();
        goto LAB_1800dc750;
      }
      uVar9 = uVar9 + 1;
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    } while (uVar9 < param_3);
  }
  return 1;
}

