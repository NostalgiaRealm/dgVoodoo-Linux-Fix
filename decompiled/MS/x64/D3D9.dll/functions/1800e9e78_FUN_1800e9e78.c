/*
 * FUN_1800e9e78 at 1800e9e78
 * bool __fastcall FUN_1800e9e78(LPCRITICAL_SECTION param_1, uint param_2, longlong * param_3)
 * Address ranges: 1800e9e78-1800ea03f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800e9e78(LPCRITICAL_SECTION param_1,uint param_2,longlong *param_3)

{
  uint uVar1;
  HANDLE pvVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int *piVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  bool bVar15;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  EnterCriticalSection(param_1);
  for (uVar12 = 0; (uint)uVar12 < (uint)param_1[1].SpinCount; uVar12 = (ulonglong)((uint)uVar12 + 1)
      ) {
    pvVar2 = param_1[1].LockSemaphore;
    uVar7 = uVar12 * 0x40;
    if (((uVar7 | 8) + (longlong)pvVar2 != 0) &&
       ((ulonglong)param_2 <= *(ulonglong *)(uVar7 + 0x18 + (longlong)pvVar2))) {
      uVar6 = FUN_1800e9e20((longlong)param_1,(longlong)pvVar2 + uVar7 + 0x10,param_2);
      if (uVar6 != 0xffffffff) {
        *param_3 = (ulonglong)(uVar6 * *(int *)&param_1[1].DebugInfo) +
                   *(longlong *)((longlong)pvVar2 + uVar7 + 0x10);
        param_3[1] = *(longlong *)((longlong)pvVar2 + uVar7 + 0x10);
        *(uint *)(param_3 + 2) = param_2;
        break;
      }
    }
  }
  bVar15 = false;
  if (*param_3 == 0) {
    do {
      plVar4 = (longlong *)FUN_1800e9ad8((longlong)param_1,param_2);
      if (plVar4 != (longlong *)0x0) {
        uVar6 = FUN_1800e9e20((longlong)param_1,(longlong)plVar4,param_2);
        if (uVar6 != 0xffffffff) {
          *param_3 = (ulonglong)(uVar6 * *(int *)&param_1[1].DebugInfo) + *plVar4;
          param_3[1] = *plVar4;
          *(uint *)(param_3 + 2) = param_2;
        }
        break;
      }
      uVar6 = (uint)param_1[1].SpinCount;
      if (uVar6 == 0) break;
      bVar15 = false;
      uVar10 = uVar6;
      do {
        uVar1 = uVar10 - 1;
        if (uVar1 < uVar6) {
          pvVar2 = param_1[1].LockSemaphore;
          uVar12 = (ulonglong)uVar1 << 6;
          puVar11 = (undefined8 *)((uVar12 | 0x10) + (longlong)pvVar2);
          piVar9 = (int *)((uVar12 | 0x38) + (longlong)pvVar2);
          puVar14 = (undefined8 *)((uVar12 | 0x20) + (longlong)pvVar2);
          puVar13 = (undefined8 *)((uVar12 | 0x28) + (longlong)pvVar2);
        }
        else {
          piVar9 = (int *)&DAT_00000030;
          puVar11 = (undefined8 *)&DAT_00000008;
          puVar14 = (undefined8 *)&DAT_00000018;
          puVar13 = (undefined8 *)&DAT_00000020;
        }
        if (*piVar9 == 0) {
          FUN_1800f9cf0((LPVOID)*puVar11);
          FUN_1800f9cf0((LPVOID)*puVar14);
          FUN_1800f9cf0((LPVOID)*puVar13);
          for (; uVar6 = (uint)param_1[1].SpinCount, uVar10 < uVar6; uVar10 = uVar10 + 1) {
            pvVar2 = param_1[1].LockSemaphore;
            lVar8 = (ulonglong)(uVar10 - 1) * 0x40;
            lVar5 = (ulonglong)uVar10 * 0x40;
            uVar3 = ((undefined8 *)((longlong)pvVar2 + lVar5))[1];
            *(undefined8 *)((longlong)pvVar2 + lVar8) = *(undefined8 *)((longlong)pvVar2 + lVar5);
            ((undefined8 *)((longlong)pvVar2 + lVar8))[1] = uVar3;
            puVar11 = (undefined8 *)((longlong)pvVar2 + lVar5 + 0x10);
            uVar3 = puVar11[1];
            puVar13 = (undefined8 *)((longlong)pvVar2 + lVar8 + 0x10);
            *puVar13 = *puVar11;
            puVar13[1] = uVar3;
            puVar11 = (undefined8 *)((longlong)pvVar2 + lVar5 + 0x20);
            uVar3 = puVar11[1];
            puVar13 = (undefined8 *)((longlong)pvVar2 + lVar8 + 0x20);
            *puVar13 = *puVar11;
            puVar13[1] = uVar3;
            puVar11 = (undefined8 *)((longlong)pvVar2 + lVar5 + 0x30);
            uVar3 = puVar11[1];
            puVar13 = (undefined8 *)((longlong)pvVar2 + lVar8 + 0x30);
            *puVar13 = *puVar11;
            puVar13[1] = uVar3;
          }
          uVar6 = uVar6 - 1;
          bVar15 = true;
          *(uint *)&param_1[1].SpinCount = uVar6;
        }
        uVar10 = uVar1;
      } while (uVar1 != 0);
    } while (bVar15);
    bVar15 = *param_3 == 0;
  }
  LeaveCriticalSection(param_1);
  return !bVar15;
}

