/*
 * FUN_1800e46b8 at 1800e46b8
 * undefined FUN_1800e46b8(void)
 * Address ranges: 1800e46b8-1800e4963
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e46b8(ulonglong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong local_60 [2];
  
  uVar3 = *(ulonglong *)(param_1 + 0xb10);
  lVar4 = *(longlong *)(param_1 + 0xb18);
  uVar14 = *(ulonglong *)(param_1 + 0xb78);
  local_60[0] = param_2;
  (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar4 + 0x28);
  puVar7 = (ulonglong *)FUN_1800ee0d8(lVar4 + 0x10,local_60);
  if (puVar7 == (ulonglong *)0x0) {
    uVar5 = *(uint *)(lVar4 + 0x20);
    uVar10 = 0;
    uVar8 = 0;
    if (uVar5 != 0) {
      uVar11 = uVar5;
      do {
        uVar6 = uVar11 + uVar10 >> 1;
        uVar8 = (ulonglong)uVar6;
        uVar13 = *(ulonglong *)(*(longlong *)(lVar4 + 0x18) + uVar8 * 0x28);
        if (uVar13 <= param_2) {
          if (param_2 <= uVar13) break;
          uVar10 = uVar6 + 1;
          uVar8 = (ulonglong)uVar10;
          uVar6 = uVar11;
        }
        uVar11 = uVar6;
      } while (uVar11 != uVar10);
    }
    if (((uint)uVar8 == uVar5) ||
       (puVar7 = (ulonglong *)(*(longlong *)(lVar4 + 0x18) + uVar8 * 0x28), *puVar7 != param_2)) {
      plVar15 = (longlong *)(lVar4 + 0x18);
      uVar10 = *(uint *)(lVar4 + 0x24);
      if (uVar10 == uVar5) {
        uVar5 = 0x10;
        if (uVar10 != 0) {
          uVar5 = uVar10 << 1;
        }
        lVar9 = thunk_FUN_1800ffaf8((ulonglong)uVar5 * 0x28);
        if (lVar9 != 0) {
          uVar13 = 0;
          if (*(int *)(lVar4 + 0x20) != 0) {
            do {
              uVar10 = (int)uVar13 + 1;
              puVar1 = (undefined8 *)(*(longlong *)(lVar4 + 0x18) + uVar13 * 0x28);
              puVar2 = (undefined8 *)(lVar9 + uVar13 * 0x28);
              uVar18 = *puVar1;
              uVar17 = puVar1[3];
              uVar16 = puVar1[2];
              puVar2[1] = puVar1[1];
              *puVar2 = uVar18;
              puVar2[3] = uVar17;
              puVar2[2] = uVar16;
              puVar2[4] = puVar1[4];
              uVar13 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar4 + 0x20));
          }
          thunk_FUN_1800ffb38(*(undefined8 *)(lVar4 + 0x10));
          *(longlong *)(lVar4 + 0x10) = lVar9;
          *(longlong *)(lVar4 + 0x18) = lVar9;
          *(uint *)(lVar4 + 0x24) = uVar5;
        }
      }
      uVar13 = (ulonglong)*(uint *)(lVar4 + 0x20);
      if (*(uint *)(lVar4 + 0x24) != *(uint *)(lVar4 + 0x20)) {
        while ((uint)uVar8 < (uint)uVar13) {
          uVar12 = (ulonglong)((uint)uVar13 - 1);
          puVar1 = (undefined8 *)(*(longlong *)(lVar4 + 0x18) + uVar13 * 0x28);
          puVar2 = (undefined8 *)(*(longlong *)(lVar4 + 0x18) + uVar12 * 0x28);
          uVar18 = *puVar2;
          uVar17 = puVar2[3];
          uVar16 = puVar2[2];
          puVar1[1] = puVar2[1];
          *puVar1 = uVar18;
          puVar1[3] = uVar17;
          puVar1[2] = uVar16;
          puVar1[4] = puVar2[4];
          uVar13 = uVar12;
        }
        *(int *)(lVar4 + 0x20) = *(int *)(lVar4 + 0x20) + 1;
        *(ulonglong *)(*plVar15 + uVar8 * 0x28 + 8) = param_2;
        lVar9 = *plVar15 + uVar8 * 0x28;
        *(ulonglong *)(lVar9 + 0x18) = param_1;
        *(ulonglong *)(lVar9 + 0x10) = uVar3;
        *(ulonglong *)(lVar9 + 0x20) = uVar14;
        *(ulonglong *)(*plVar15 + uVar8 * 0x28) = param_2;
      }
    }
    else {
      puVar7[3] = param_1;
      puVar7[2] = uVar3;
      puVar7[4] = uVar14;
    }
  }
  else {
    uVar8 = (**(code **)(**(longlong **)(*puVar7 + 0x18) + 0x40))();
    if (uVar8 < puVar7[2]) {
      uVar8 = puVar7[1];
      if (uVar3 == *puVar7) {
        if (param_1 != uVar8 && uVar8 != 0xffffffffffffffff) {
          FUN_1800e4308(uVar8 + 8,0);
        }
      }
      else {
        if (uVar8 != 0xffffffffffffffff) {
          FUN_1800e4308(uVar8 + 8,0);
        }
        if (param_1 != 0xffffffffffffffff) {
          FUN_1800e4308(param_1 + 8,0);
        }
        (**(code **)(**(longlong **)(uVar3 + 0x10) + 0x78))
                  (*(longlong **)(uVar3 + 0x10),*(undefined8 *)(*puVar7 + 0x18),puVar7[2]);
      }
    }
    *puVar7 = uVar3;
    puVar7[1] = param_1;
    puVar7[2] = uVar14;
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar4 + 0x28);
  return;
}

