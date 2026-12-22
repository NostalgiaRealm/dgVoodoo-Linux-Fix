/*
 * FUN_1800ea040 at 1800ea040
 * undefined __fastcall FUN_1800ea040(LPCRITICAL_SECTION param_1, int param_2, int param_3, ulonglong param_4)
 * Address ranges: 1800ea040-1800ea1f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ea040(LPCRITICAL_SECTION param_1,int param_2,int param_3,ulonglong param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  
  EnterCriticalSection(param_1);
  uVar17 = (uint)param_1[1].SpinCount;
  uVar13 = 0;
  if (uVar17 != 0) {
    pvVar5 = param_1[1].LockSemaphore;
    uVar16 = uVar17;
    do {
      uVar11 = uVar16 + uVar13 >> 1;
      uVar6 = *(ulonglong *)((longlong)pvVar5 + (ulonglong)uVar11 * 0x40);
      uVar12 = uVar11;
      if (uVar6 <= param_4) {
        if (param_4 <= uVar6) break;
        uVar13 = uVar11 + 1;
        uVar12 = uVar16;
        uVar11 = uVar13;
      }
      uVar16 = uVar12;
    } while (uVar16 != uVar13);
    if (((uVar11 != uVar17) &&
        (lVar15 = (ulonglong)uVar11 * 0x40, *(ulonglong *)(lVar15 + (longlong)pvVar5) == param_4))
       && (puVar18 = (undefined8 *)((longlong)pvVar5 + lVar15 + 0x10), puVar18 != (undefined8 *)0x0)
       ) {
      uVar13 = *(uint *)&param_1[1].DebugInfo;
      uVar17 = param_2 + -1 + uVar13 & -uVar13;
      if (uVar17 != 0) {
        uVar16 = param_3 - (int)param_4;
        uVar6 = (ulonglong)(uVar16 + uVar17) / (ulonglong)uVar13;
        FUN_1800f2438(uVar6,*(longlong *)(lVar15 + 0x20 + (longlong)pvVar5),
                      *(longlong *)(lVar15 + 0x28 + (longlong)pvVar5),uVar16 / uVar13,(uint)uVar6);
        piVar1 = (int *)(lVar15 + 0x38 + (longlong)pvVar5);
        *piVar1 = *piVar1 - uVar17 / *(uint *)&param_1[1].DebugInfo;
      }
      if (((*(int *)(lVar15 + 0x38 + (longlong)pvVar5) == 0) &&
          ((ulonglong)*(uint *)((longlong)&param_1[1].DebugInfo + 4) <
           *(ulonglong *)(lVar15 + 0x18 + (longlong)pvVar5))) && (param_1[1].LockCount == 0)) {
        FUN_1800f9cf0((LPVOID)*puVar18);
        FUN_1800f9cf0(*(LPVOID *)(lVar15 + 0x20 + (longlong)pvVar5));
        FUN_1800f9cf0(*(LPVOID *)(lVar15 + 0x28 + (longlong)pvVar5));
        uVar17 = (uint)param_1[1].SpinCount;
        uVar13 = 0;
        if (uVar17 != 0) {
          do {
            uVar12 = uVar17 + uVar13 >> 1;
            uVar6 = *(ulonglong *)((longlong)param_1[1].LockSemaphore + (ulonglong)uVar12 * 0x40);
            uVar16 = uVar12;
            if (uVar6 <= param_4) {
              if (param_4 <= uVar6) break;
              uVar13 = uVar12 + 1;
              uVar16 = uVar17;
              uVar12 = uVar13;
            }
            uVar17 = uVar16;
          } while (uVar17 != uVar13);
          if ((uVar12 != (uint)param_1[1].SpinCount) &&
             (*(ulonglong *)((ulonglong)uVar12 * 0x40 + (longlong)param_1[1].LockSemaphore) ==
              param_4)) {
            while (uVar13 = uVar12 + 1, uVar13 < (uint)param_1[1].SpinCount) {
              pvVar5 = param_1[1].LockSemaphore;
              lVar14 = (ulonglong)uVar12 * 0x40;
              lVar15 = (ulonglong)uVar13 * 0x40;
              uVar10 = ((undefined8 *)((longlong)pvVar5 + lVar15))[1];
              *(undefined8 *)((longlong)pvVar5 + lVar14) =
                   *(undefined8 *)((longlong)pvVar5 + lVar15);
              ((undefined8 *)((longlong)pvVar5 + lVar14))[1] = uVar10;
              puVar18 = (undefined8 *)((longlong)pvVar5 + lVar15 + 0x10);
              uVar10 = puVar18[1];
              puVar2 = (undefined8 *)((longlong)pvVar5 + lVar14 + 0x10);
              *puVar2 = *puVar18;
              puVar2[1] = uVar10;
              puVar3 = (undefined4 *)((longlong)pvVar5 + lVar15 + 0x20);
              uVar7 = puVar3[1];
              uVar8 = puVar3[2];
              uVar9 = puVar3[3];
              puVar4 = (undefined4 *)((longlong)pvVar5 + lVar14 + 0x20);
              *puVar4 = *puVar3;
              puVar4[1] = uVar7;
              puVar4[2] = uVar8;
              puVar4[3] = uVar9;
              puVar18 = (undefined8 *)((longlong)pvVar5 + lVar15 + 0x30);
              uVar10 = puVar18[1];
              puVar2 = (undefined8 *)((longlong)pvVar5 + lVar14 + 0x30);
              *puVar2 = *puVar18;
              puVar2[1] = uVar10;
              uVar12 = uVar13;
            }
            *(int *)&param_1[1].SpinCount = (int)param_1[1].SpinCount + -1;
          }
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001800ea1f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(param_1);
  return;
}

