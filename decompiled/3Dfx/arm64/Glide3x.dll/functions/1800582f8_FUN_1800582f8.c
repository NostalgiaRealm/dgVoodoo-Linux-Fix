/*
 * FUN_1800582f8 at 1800582f8
 * bool __cdecl FUN_1800582f8(LPCRITICAL_SECTION param_1, uint param_2, longlong * param_3)
 * Address ranges: 1800582f8-180058513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800582f8(LPCRITICAL_SECTION param_1,uint param_2,longlong *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar5;
  undefined8 uVar6;
  longlong *plVar7;
  uint uVar8;
  longlong lVar9;
  HANDLE pvVar10;
  int *piVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  param_3[1] = 0;
  *param_3 = 0;
  param_3[2] = 0;
  EnterCriticalSection(param_1);
  iVar2 = (int)param_1[1].SpinCount;
  uVar13 = 0;
  if (iVar2 != 0) {
    if (iVar2 == 0) goto LAB_180058384;
    do {
      pvVar10 = param_1[1].LockSemaphore;
      uVar4 = uVar13 * 0x40;
      if (((uVar4 | 8) + (longlong)pvVar10 != 0) &&
         ((ulonglong)param_2 <= *(ulonglong *)((longlong)pvVar10 + uVar4 + 0x18))) {
        uVar6 = FUN_180058290((longlong)param_1,(longlong)pvVar10 + uVar4 + 0x10,param_2);
        if ((int)uVar6 != -1) {
          *param_3 = *(longlong *)((longlong)pvVar10 + uVar4 + 0x10) +
                     (ulonglong)(uint)(*(int *)&param_1[1].DebugInfo * (int)uVar6);
          lVar9 = *(longlong *)((longlong)pvVar10 + uVar4 + 0x10);
          *(uint *)(param_3 + 2) = param_2;
          param_3[1] = lVar9;
          break;
        }
      }
LAB_180058384:
      uVar8 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar8;
    } while (uVar8 < (uint)param_1[1].SpinCount);
  }
  if (*param_3 == 0) {
    do {
      plVar7 = (longlong *)FUN_180058018((longlong)param_1,param_2);
      if (plVar7 != (longlong *)0x0) {
        uVar6 = FUN_180058290((longlong)param_1,(longlong)plVar7,param_2);
        if ((int)uVar6 != -1) {
          *param_3 = *plVar7 + (ulonglong)(uint)(*(int *)&param_1[1].DebugInfo * (int)uVar6);
          lVar9 = *plVar7;
          *(uint *)(param_3 + 2) = param_2;
          param_3[1] = lVar9;
        }
        break;
      }
      uVar8 = (uint)param_1[1].SpinCount;
      if (uVar8 == 0) break;
      bVar5 = false;
      uVar1 = uVar8;
      do {
        uVar3 = uVar1 - 1;
        if (uVar3 < uVar8) {
          pvVar10 = param_1[1].LockSemaphore;
          uVar13 = (ulonglong)uVar3 << 6;
          puVar12 = (undefined8 *)((uVar13 | 0x10) + (longlong)pvVar10);
          piVar11 = (int *)((uVar13 | 0x38) + (longlong)pvVar10);
          puVar15 = (undefined8 *)((uVar13 | 0x20) + (longlong)pvVar10);
          puVar14 = (undefined8 *)((uVar13 | 0x28) + (longlong)pvVar10);
        }
        else {
          puVar12 = (undefined8 *)&DAT_00000008;
          piVar11 = (int *)&DAT_00000030;
          puVar15 = (undefined8 *)&DAT_00000018;
          puVar14 = (undefined8 *)&DAT_00000020;
        }
        if (*piVar11 == 0) {
          thunk_FUN_180063220((LPVOID)*puVar12);
          thunk_FUN_180063220((LPVOID)*puVar15);
          thunk_FUN_180063220((LPVOID)*puVar14);
          while( true ) {
            uVar8 = (uint)param_1[1].SpinCount;
            if (uVar8 <= uVar1) break;
            puVar12 = (undefined8 *)
                      ((longlong)param_1[1].LockSemaphore + (ulonglong)(uVar1 - 1) * 0x40);
            puVar15 = (undefined8 *)((longlong)param_1[1].LockSemaphore + (ulonglong)uVar1 * 0x40);
            uVar1 = uVar1 + 1;
            uVar17 = *puVar15;
            uVar16 = puVar15[3];
            uVar6 = puVar15[2];
            puVar12[1] = puVar15[1];
            *puVar12 = uVar17;
            puVar12[3] = uVar16;
            puVar12[2] = uVar6;
            uVar17 = puVar15[4];
            uVar16 = puVar15[7];
            uVar6 = puVar15[6];
            puVar12[5] = puVar15[5];
            puVar12[4] = uVar17;
            puVar12[7] = uVar16;
            puVar12[6] = uVar6;
          }
          uVar8 = uVar8 - 1;
          *(uint *)&param_1[1].SpinCount = uVar8;
          bVar5 = true;
        }
        uVar1 = uVar3;
      } while (uVar3 != 0);
    } while (bVar5);
  }
  lVar9 = *param_3;
  LeaveCriticalSection(param_1);
  return lVar9 != 0;
}

