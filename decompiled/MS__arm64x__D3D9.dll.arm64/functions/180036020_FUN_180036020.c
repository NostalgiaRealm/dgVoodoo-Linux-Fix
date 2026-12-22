/*
 * FUN_180036020 at 180036020
 * undefined FUN_180036020(void)
 * Address ranges: 180036020-1800362d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036020(undefined8 *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  
  uVar7 = 0;
  iVar6 = 0;
  if (*(int *)(param_1 + 2) != 0) {
    if (*(int *)(param_1 + 2) == 0) {
      lVar12 = 0x20;
      lVar10 = 0x28;
      puVar5 = (undefined8 *)&DAT_00000010;
      plVar3 = (longlong *)&DAT_00000008;
      goto LAB_180036088;
    }
    do {
      iVar6 = (int)uVar7;
      lVar2 = param_1[1] + uVar7 * 0x2f0;
      lVar12 = lVar2 + 0x28;
      lVar10 = lVar2 + 0x30;
      puVar5 = (undefined8 *)(lVar2 + 0x18);
      plVar3 = (longlong *)(lVar2 + 0x10);
LAB_180036088:
      lVar2 = 0;
      do {
        plVar4 = *(longlong **)(lVar12 + lVar2 * 0x50);
        if (plVar4 != (longlong *)0x0) {
          lVar8 = param_1[3];
          lVar11 = lVar8 + (ulonglong)*(uint *)(param_1 + 4) * 0x18c0;
          (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar8 + 0x620);
          if (plVar4 == *(longlong **)(lVar11 + 0xba0)) {
            *(undefined8 *)(lVar11 + 0xba0) = 0;
          }
          (**(code **)(*plVar4 + 0x10))(plVar4);
          (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar8 + 0x620);
          lVar8 = param_1[3];
          plVar4 = *(longlong **)(lVar10 + lVar2 * 0x50);
          lVar11 = lVar8 + (ulonglong)*(uint *)(param_1 + 4) * 0x18c0;
          (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar8 + 0x620);
          if (plVar4 == *(longlong **)(lVar11 + 0xba0)) {
            *(undefined8 *)(lVar11 + 0xba0) = 0;
          }
          (**(code **)(*plVar4 + 0x10))(plVar4);
          (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar8 + 0x620);
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 != 8);
      thunk_FUN_1800ffb38(*puVar5);
      lVar12 = *plVar3;
      uVar7 = 0;
      if (*(int *)(lVar12 + 0x10) != 0) {
        lVar10 = param_1[3];
        lVar8 = lVar10 + (ulonglong)*(uint *)(param_1 + 4) * 0x18c0;
        lVar2 = lVar10 + (ulonglong)*(uint *)(param_1 + 4) * 0x18c0;
        if (*(int *)(lVar12 + 0x10) == 0) {
          puVar5 = (undefined8 *)&DAT_00000008;
          puVar9 = (undefined8 *)&DAT_00000010;
          goto LAB_1800361c4;
        }
        do {
          puVar5 = (undefined8 *)((uVar7 << 5 | 0x10) + *(longlong *)(lVar12 + 8));
          puVar9 = (undefined8 *)((uVar7 << 5 | 0x18) + *(longlong *)(lVar12 + 8));
LAB_1800361c4:
          plVar4 = (longlong *)*puVar5;
          if (plVar4 != (longlong *)0x0) {
            (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar10 + 0x620);
            if (plVar4 == *(longlong **)(lVar8 + 0xba8)) {
              *(undefined8 *)(lVar8 + 0xba8) = 0;
            }
            (**(code **)(*plVar4 + 0x10))(plVar4);
            (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar10 + 0x620);
          }
          plVar4 = (longlong *)*puVar9;
          if (plVar4 != (longlong *)0x0) {
            (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar10 + 0x620);
            if (plVar4 == *(longlong **)(lVar2 + 3000)) {
              *(undefined8 *)(lVar2 + 3000) = 0;
            }
            (**(code **)(*plVar4 + 0x10))(plVar4);
            (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar10 + 0x620);
          }
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar12 + 0x10));
      }
      puVar5 = (undefined8 *)*plVar3;
      if (puVar5 != (undefined8 *)0x0) {
        thunk_FUN_1800ffb38(*puVar5);
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        FUN_1800ffb38(puVar5,0x270);
      }
      uVar7 = (ulonglong)(iVar6 + 1U);
    } while (iVar6 + 1U < *(uint *)(param_1 + 2));
  }
  (*__imp_KERNEL32_dll_DeleteCriticalSection)(param_1 + 5);
  thunk_FUN_1800ffb38(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  return;
}

