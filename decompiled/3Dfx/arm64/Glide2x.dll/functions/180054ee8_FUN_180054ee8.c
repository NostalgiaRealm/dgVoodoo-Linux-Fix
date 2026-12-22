/*
 * FUN_180054ee8 at 180054ee8
 * undefined __cdecl FUN_180054ee8(LPCRITICAL_SECTION param_1, int param_2, int param_3, ulonglong param_4)
 * Address ranges: 180054ee8-1800551fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180054ee8(LPCRITICAL_SECTION param_1,int param_2,int param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  HANDLE pvVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  EnterCriticalSection(param_1);
  uVar5 = (uint)param_1[1].SpinCount;
  uVar13 = 0;
  if (uVar5 != 0) {
    pvVar11 = param_1[1].LockSemaphore;
    uVar15 = uVar5;
    do {
      uVar6 = uVar15 + uVar13 >> 1;
      uVar10 = (ulonglong)uVar6;
      uVar17 = *(ulonglong *)((longlong)pvVar11 + uVar10 * 0x40);
      if (uVar17 <= param_4) {
        if (param_4 <= uVar17) break;
        uVar13 = uVar6 + 1;
        uVar10 = (ulonglong)uVar13;
        uVar6 = uVar15;
      }
      uVar15 = uVar6;
    } while (uVar15 != uVar13);
    if ((uint)uVar10 != uVar5) {
      uVar10 = uVar10 * 0x40;
      if ((*(ulonglong *)((longlong)pvVar11 + uVar10) == param_4) &&
         (puVar1 = (undefined8 *)((longlong)pvVar11 + uVar10 + 0x10), puVar1 != (undefined8 *)0x0))
      {
        uVar5 = *(uint *)&param_1[1].DebugInfo;
        uVar13 = (uVar5 + param_2) - 1 & -uVar5;
        if (uVar13 == 0) {
          uVar12 = uVar10 | 0x38;
          uVar14 = uVar10 | 0x20;
          uVar17 = uVar10 | 0x28;
        }
        else {
          uVar15 = param_3 - (int)param_4;
          if (uVar5 == 0) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x180054fa4);
            (*pcVar8)();
          }
          uVar6 = 0;
          if (uVar5 != 0) {
            uVar6 = (uVar15 + uVar13) / uVar5;
          }
          uVar7 = 0;
          if (uVar5 != 0) {
            uVar7 = uVar15 / uVar5;
          }
          uVar17 = uVar10 + 0x28;
          lVar3 = *(longlong *)((longlong)pvVar11 + uVar10 + 0x20);
          lVar4 = *(longlong *)((longlong)pvVar11 + uVar10 + 0x28);
          uVar14 = uVar10 + 0x20;
          if (uVar7 < uVar6) {
            uVar12 = (ulonglong)uVar7;
            do {
              uVar9 = -1L << (uVar12 & 0x3f);
              uVar5 = ((uint)uVar12 & 0xffffffc0) + 0x40;
              if (uVar6 < uVar5) {
                uVar9 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar6 & 0x3f) & uVar9;
              }
              *(ulonglong *)(lVar3 + (uVar12 >> 6) * 8) =
                   *(ulonglong *)(lVar3 + (uVar12 >> 6) * 8) & (uVar9 ^ 0xffffffffffffffff);
              uVar12 = (ulonglong)uVar5;
            } while (uVar5 < uVar6);
          }
          uVar12 = (ulonglong)uVar7 + 0x3f >> 6;
          uVar5 = uVar6 >> 6;
          if ((uint)uVar12 < uVar5) {
            do {
              uVar9 = -1L << (uVar12 & 0x3f);
              uVar15 = ((uint)uVar12 & 0xffffffc0) + 0x40;
              if (uVar5 < uVar15) {
                uVar9 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar5 & 0x3f) & uVar9;
              }
              *(ulonglong *)(lVar4 + (uVar12 >> 6) * 8) =
                   *(ulonglong *)(lVar4 + (uVar12 >> 6) * 8) & (uVar9 ^ 0xffffffffffffffff);
              uVar12 = (ulonglong)uVar15;
            } while (uVar15 < uVar5);
          }
          uVar16 = *(ulonglong *)(lVar4 + (ulonglong)(uVar7 >> 0xc) * 8);
          uVar9 = 1L << ((ulonglong)(uVar7 >> 6) & 0x3f);
          uVar12 = uVar16 & (uVar9 ^ 0xffffffffffffffff);
          if (*(longlong *)(lVar3 + (ulonglong)(uVar7 >> 6) * 8) == -1) {
            uVar12 = uVar9 | uVar16;
          }
          *(ulonglong *)(lVar4 + (ulonglong)(uVar7 >> 0xc) * 8) = uVar12;
          uVar15 = uVar5 - 1;
          if ((uVar6 & 0x3f) != 0) {
            uVar15 = uVar5;
          }
          uVar9 = *(ulonglong *)(lVar4 + (ulonglong)(uVar15 >> 6) * 8);
          uVar16 = 1L << ((ulonglong)uVar15 & 0x3f);
          uVar12 = uVar9 & (uVar16 ^ 0xffffffffffffffff);
          if (*(longlong *)(lVar3 + (ulonglong)uVar15 * 8) == -1) {
            uVar12 = uVar9 | uVar16;
          }
          *(ulonglong *)(lVar4 + (ulonglong)(uVar15 >> 6) * 8) = uVar12;
          uVar5 = *(uint *)&param_1[1].DebugInfo;
          if (uVar5 == 0) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x1800550c8);
            (*pcVar8)();
          }
          uVar15 = 0;
          if (uVar5 != 0) {
            uVar15 = uVar13 / uVar5;
          }
          uVar12 = uVar10 + 0x38;
          *(uint *)((longlong)pvVar11 + uVar10 + 0x38) =
               *(int *)((longlong)pvVar11 + uVar10 + 0x38) - uVar15;
        }
        if (((*(int *)((longlong)pvVar11 + uVar12) == 0) &&
            ((ulonglong)*(uint *)((longlong)&param_1[1].DebugInfo + 4) <
             *(ulonglong *)((longlong)pvVar11 + uVar10 + 0x18))) && (param_1[1].LockCount == 0)) {
          thunk_FUN_18005fca0((LPVOID)*puVar1);
          thunk_FUN_18005fca0(*(LPVOID *)((longlong)pvVar11 + uVar14));
          thunk_FUN_18005fca0(*(LPVOID *)((longlong)pvVar11 + uVar17));
          uVar5 = (uint)param_1[1].SpinCount;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar15 = uVar5;
            do {
              uVar6 = uVar15 + uVar13 >> 1;
              uVar10 = (ulonglong)uVar6;
              uVar17 = *(ulonglong *)((longlong)param_1[1].LockSemaphore + uVar10 * 0x40);
              if (uVar17 <= param_4) {
                if (param_4 <= uVar17) break;
                uVar13 = uVar6 + 1;
                uVar10 = (ulonglong)uVar13;
                uVar6 = uVar15;
              }
              uVar15 = uVar6;
            } while (uVar15 != uVar13);
            if (((uint)uVar10 != uVar5) &&
               (*(ulonglong *)((longlong)param_1[1].LockSemaphore + uVar10 * 0x40) == param_4)) {
              uVar13 = (uint)uVar10 + 1;
              if (uVar13 < uVar5) {
                do {
                  puVar1 = (undefined8 *)
                           ((longlong)param_1[1].LockSemaphore + (ulonglong)(uVar13 - 1) * 0x40);
                  puVar2 = (undefined8 *)
                           ((longlong)param_1[1].LockSemaphore + (ulonglong)uVar13 * 0x40);
                  uVar13 = uVar13 + 1;
                  uVar20 = *puVar2;
                  uVar19 = puVar2[3];
                  uVar18 = puVar2[2];
                  puVar1[1] = puVar2[1];
                  *puVar1 = uVar20;
                  puVar1[3] = uVar19;
                  puVar1[2] = uVar18;
                  uVar20 = puVar2[4];
                  uVar19 = puVar2[7];
                  uVar18 = puVar2[6];
                  puVar1[5] = puVar2[5];
                  puVar1[4] = uVar20;
                  puVar1[7] = uVar19;
                  puVar1[6] = uVar18;
                } while (uVar13 < (uint)param_1[1].SpinCount);
              }
              *(int *)&param_1[1].SpinCount = (int)param_1[1].SpinCount + -1;
            }
          }
        }
      }
    }
  }
  LeaveCriticalSection(param_1);
  return;
}

