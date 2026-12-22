/*
 * FUN_1800dc850 at 1800dc850
 * undefined FUN_1800dc850(void)
 * Address ranges: 1800dc850-1800dcb03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800dc850(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined4 local_98;
  undefined8 local_94;
  undefined4 local_8c;
  undefined8 local_88;
  uint local_80;
  uint local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  
  plVar2 = (longlong *)(param_2 + 0xd88);
  plVar7 = (longlong *)*plVar2;
  lVar3 = param_1 + 0x6b0;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x50))(plVar7,&local_80);
    uVar9 = *(uint *)(param_2 + 0x20);
    if (uVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800dc8ac);
      (*pcVar5)();
    }
    uVar4 = 0;
    if (uVar9 != 0) {
      uVar4 = *(uint *)(param_2 + 0x18) / uVar9;
    }
    if (local_80 == uVar4) {
      uVar9 = *(uint *)(param_2 + 0x24);
      if (uVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800dc8cc);
        (*pcVar5)();
      }
      uVar4 = 0;
      if (uVar9 != 0) {
        uVar4 = *(uint *)(param_2 + 0x1c) / uVar9;
      }
      if (local_7c == uVar4) {
        if (param_3 <= *(uint *)(param_2 + 0x28)) {
          return;
        }
        goto LAB_1800dc9a8;
      }
    }
    uVar10 = 0;
    if (*(int *)(param_2 + 0x28) != 0) {
      do {
        lVar11 = param_2 + uVar10 * 8;
        plVar7 = *(longlong **)(lVar11 + 0xd98);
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
          *(undefined8 *)(lVar11 + 0xd98) = 0;
        }
        if (*(longlong **)(lVar11 + 0xda8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar11 + 0xda8) + 0x10))();
          *(undefined8 *)(lVar11 + 0xda8) = 0;
        }
        if (*(longlong **)(lVar11 + 0xd88) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar11 + 0xd88) + 0x10))();
          *(undefined8 *)(lVar11 + 0xd88) = 0;
        }
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
      } while (uVar9 < *(uint *)(param_2 + 0x28));
    }
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
LAB_1800dc9a8:
  uVar9 = *(uint *)(param_2 + 0x20);
  if (uVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800dc9b8);
    (*pcVar5)();
  }
  local_80 = 0;
  if (uVar9 != 0) {
    local_80 = *(uint *)(param_2 + 0x18) / uVar9;
  }
  uVar9 = *(uint *)(param_2 + 0x24);
  if (uVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800dc9d0);
    (*pcVar5)();
  }
  local_7c = 0;
  if (uVar9 != 0) {
    local_7c = *(uint *)(param_2 + 0x1c) / uVar9;
  }
  local_5c = 0;
  local_78 = 0x100000001;
  uVar9 = *(uint *)(param_2 + 0x28);
  local_a4 = 0;
  local_88 = 0;
  lVar11 = (longlong)*(int *)(param_2 + 0x34) * 4;
  local_70 = *(undefined4 *)(&DAT_18022b1b8 + lVar11);
  local_b0 = *(undefined4 *)(&DAT_18022b260 + lVar11);
  local_6c = 1;
  local_64 = 0x2800000000;
  local_ac = 4;
  local_94 = 4;
  local_8c = 0xffffffff;
  if (uVar9 < param_3) {
    lVar11 = (ulonglong)*(uint *)(param_2 + 0x10) * 0x18c0;
    local_98 = local_b0;
    do {
      lVar1 = param_2 + (ulonglong)uVar9 * 8;
      iVar6 = (**(code **)(**(longlong **)(lVar3 + lVar11) + 0x28))
                        (*(longlong **)(lVar3 + lVar11),&local_80,0,lVar1 + 0xd88);
      if (iVar6 < 0) {
        return;
      }
      iVar6 = (**(code **)(**(longlong **)(lVar3 + lVar11) + 0x48))
                        (*(longlong **)(lVar3 + lVar11),plVar2[uVar9],&local_b0,lVar1 + 0xd98);
      if (iVar6 < 0) {
LAB_1800dcad8:
        (**(code **)(**(longlong **)(lVar1 + 0xd88) + 0x10))();
        return;
      }
      iVar6 = (**(code **)(**(longlong **)(lVar3 + lVar11) + 0x38))
                        (*(longlong **)(lVar3 + lVar11),plVar2[uVar9],&local_98,lVar1 + 0xda8);
      if (iVar6 < 0) {
        (**(code **)(**(longlong **)(lVar1 + 0xd98) + 0x10))();
        goto LAB_1800dcad8;
      }
      uVar9 = uVar9 + 1;
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    } while (uVar9 < param_3);
  }
  return;
}

