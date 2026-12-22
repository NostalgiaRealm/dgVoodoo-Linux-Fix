/*
 * FUN_1800453b0 at 1800453b0
 * undefined __cdecl FUN_1800453b0(longlong param_1, ulonglong param_2, ulonglong param_3, ulonglong param_4, ulonglong param_5)
 * Address ranges: 1800453b0-18004565b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800453b0(longlong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                  ulonglong param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong local_60 [2];
  
  local_60[0] = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  puVar5 = FUN_180045b50(param_1 + 0x10,local_60);
  if (puVar5 == (ulonglong *)0x0) {
    uVar3 = *(uint *)(param_1 + 0x20);
    uVar8 = 0;
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar9 = uVar3;
      do {
        uVar4 = uVar9 + uVar8 >> 1;
        uVar6 = (ulonglong)uVar4;
        uVar11 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar6 * 0x28);
        if (uVar11 <= param_2) {
          if (param_2 <= uVar11) break;
          uVar8 = uVar4 + 1;
          uVar6 = (ulonglong)uVar8;
          uVar4 = uVar9;
        }
        uVar9 = uVar4;
      } while (uVar9 != uVar8);
    }
    if (((uint)uVar6 == uVar3) ||
       (puVar5 = (ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar6 * 0x28), *puVar5 != param_2)) {
      plVar12 = (longlong *)(param_1 + 0x18);
      uVar8 = *(uint *)(param_1 + 0x24);
      if (uVar8 == uVar3) {
        uVar3 = 0x10;
        if (uVar8 != 0) {
          uVar3 = uVar8 << 1;
        }
        lVar7 = thunk_FUN_1800604e0((ulonglong)uVar3 * 0x28);
        if (lVar7 != 0) {
          uVar11 = 0;
          if (*(int *)(param_1 + 0x20) != 0) {
            do {
              uVar8 = (int)uVar11 + 1;
              puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar11 * 0x28);
              puVar2 = (undefined8 *)(lVar7 + uVar11 * 0x28);
              uVar15 = *puVar1;
              uVar14 = puVar1[3];
              uVar13 = puVar1[2];
              puVar2[1] = puVar1[1];
              *puVar2 = uVar15;
              puVar2[3] = uVar14;
              puVar2[2] = uVar13;
              puVar2[4] = puVar1[4];
              uVar11 = (ulonglong)uVar8;
            } while (uVar8 < *(uint *)(param_1 + 0x20));
          }
          thunk_FUN_180060520(*(LPVOID *)(param_1 + 0x10));
          *(longlong *)(param_1 + 0x10) = lVar7;
          *(longlong *)(param_1 + 0x18) = lVar7;
          *(uint *)(param_1 + 0x24) = uVar3;
        }
      }
      uVar11 = (ulonglong)*(uint *)(param_1 + 0x20);
      if (*(uint *)(param_1 + 0x24) != *(uint *)(param_1 + 0x20)) {
        while ((uint)uVar6 < (uint)uVar11) {
          uVar10 = (ulonglong)((uint)uVar11 - 1);
          puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar11 * 0x28);
          puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar10 * 0x28);
          uVar15 = *puVar2;
          uVar14 = puVar2[3];
          uVar13 = puVar2[2];
          puVar1[1] = puVar2[1];
          *puVar1 = uVar15;
          puVar1[3] = uVar14;
          puVar1[2] = uVar13;
          puVar1[4] = puVar2[4];
          uVar11 = uVar10;
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        *(ulonglong *)(*plVar12 + uVar6 * 0x28 + 8) = param_2;
        lVar7 = *plVar12 + uVar6 * 0x28;
        *(ulonglong *)(lVar7 + 0x18) = param_4;
        *(ulonglong *)(lVar7 + 0x10) = param_3;
        *(ulonglong *)(lVar7 + 0x20) = param_5;
        *(ulonglong *)(*plVar12 + uVar6 * 0x28) = param_2;
      }
    }
    else {
      puVar5[3] = param_4;
      puVar5[2] = param_3;
      puVar5[4] = param_5;
    }
  }
  else {
    uVar6 = (**(code **)(**(longlong **)(*puVar5 + 0x18) + 0x40))();
    if (uVar6 < puVar5[2]) {
      uVar6 = puVar5[1];
      if (param_3 == *puVar5) {
        if (param_4 != uVar6 && uVar6 != 0xffffffffffffffff) {
          FUN_18004a160(uVar6 + 8,0);
        }
      }
      else {
        if (uVar6 != 0xffffffffffffffff) {
          FUN_18004a160(uVar6 + 8,0);
        }
        if (param_4 != 0xffffffffffffffff) {
          FUN_18004a160(param_4 + 8,0);
        }
        (**(code **)(**(longlong **)(param_3 + 0x10) + 0x78))
                  (*(longlong **)(param_3 + 0x10),*(undefined8 *)(*puVar5 + 0x18),puVar5[2]);
      }
    }
    *puVar5 = param_3;
    puVar5[1] = param_4;
    puVar5[2] = param_5;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

