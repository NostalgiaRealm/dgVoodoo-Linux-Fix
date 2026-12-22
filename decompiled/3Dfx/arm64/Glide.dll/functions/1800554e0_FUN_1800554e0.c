/*
 * FUN_1800554e0 at 1800554e0
 * bool __cdecl FUN_1800554e0(LPCRITICAL_SECTION param_1, uint param_2, longlong * param_3)
 * Address ranges: 1800554e0-180055763
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800554e0(LPCRITICAL_SECTION param_1,uint param_2,longlong *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  undefined8 extraout_x0;
  undefined8 uVar6;
  longlong *plVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  HANDLE pvVar11;
  int *piVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  param_3[1] = 0;
  *param_3 = 0;
  param_3[2] = 0;
  EnterCriticalSection(param_1);
  iVar5 = (int)param_1[1].SpinCount;
  uVar14 = 0;
  if (iVar5 != 0) {
    uVar6 = extraout_x0;
    if (iVar5 == 0) goto LAB_18005558c;
    do {
      pvVar11 = param_1[1].LockSemaphore;
      uVar2 = uVar14 * 0x40;
      if (((uVar2 | 8) + (longlong)pvVar11 != 0) &&
         ((ulonglong)param_2 <= *(ulonglong *)((longlong)pvVar11 + uVar2 + 0x18))) {
        uVar9 = *(uint *)&param_1[1].DebugInfo;
        if (uVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x180055570);
          (*pcVar4)();
        }
        uVar8 = 0;
        if (uVar9 != 0) {
          uVar8 = ((param_2 - 1) + uVar9 & -uVar9) / uVar9;
        }
        if (uVar8 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_18005df90(uVar6,*(longlong *)((longlong)pvVar11 + uVar2 + 0x20),
                                *(byte **)((longlong)pvVar11 + uVar2 + 0x28),
                                *(uint *)((longlong)pvVar11 + uVar2 + 0x34),uVar8);
          if ((int)uVar6 == -1) goto LAB_18005558c;
          *(uint *)((longlong)pvVar11 + uVar2 + 0x38) =
               *(int *)((longlong)pvVar11 + uVar2 + 0x38) + uVar8;
        }
        *param_3 = *(longlong *)((longlong)pvVar11 + uVar2 + 0x10) +
                   (ulonglong)(uint)(*(int *)&param_1[1].DebugInfo * (int)uVar6);
        lVar10 = *(longlong *)((longlong)pvVar11 + uVar2 + 0x10);
        *(uint *)(param_3 + 2) = param_2;
        param_3[1] = lVar10;
        break;
      }
LAB_18005558c:
      uVar9 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar9;
    } while (uVar9 < (uint)param_1[1].SpinCount);
  }
  if (*param_3 == 0) {
    do {
      plVar7 = (longlong *)FUN_180055268((longlong)param_1,param_2);
      if (plVar7 != (longlong *)0x0) {
        uVar9 = *(uint *)&param_1[1].DebugInfo;
        if (uVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800556dc);
          (*pcVar4)();
        }
        uVar8 = 0;
        if (uVar9 != 0) {
          uVar8 = ((uVar9 + param_2) - 1 & -uVar9) / uVar9;
        }
        if (uVar8 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_18005df90(plVar7,plVar7[2],(byte *)plVar7[3],
                                *(uint *)((longlong)plVar7 + 0x24),uVar8);
          if (iVar5 == -1) break;
          *(uint *)(plVar7 + 5) = (int)plVar7[5] + uVar8;
        }
        *param_3 = *plVar7 + (ulonglong)(uint)(*(int *)&param_1[1].DebugInfo * iVar5);
        lVar10 = *plVar7;
        *(uint *)(param_3 + 2) = param_2;
        param_3[1] = lVar10;
        break;
      }
      uVar9 = (uint)param_1[1].SpinCount;
      if (uVar9 == 0) break;
      bVar3 = false;
      uVar8 = uVar9;
      do {
        uVar1 = uVar8 - 1;
        if (uVar1 < uVar9) {
          pvVar11 = param_1[1].LockSemaphore;
          uVar14 = (ulonglong)uVar1 << 6;
          puVar13 = (undefined8 *)((uVar14 | 0x10) + (longlong)pvVar11);
          piVar12 = (int *)((uVar14 | 0x38) + (longlong)pvVar11);
          puVar16 = (undefined8 *)((uVar14 | 0x20) + (longlong)pvVar11);
          puVar15 = (undefined8 *)((uVar14 | 0x28) + (longlong)pvVar11);
        }
        else {
          puVar13 = (undefined8 *)&DAT_00000008;
          piVar12 = (int *)&DAT_00000030;
          puVar16 = (undefined8 *)&DAT_00000018;
          puVar15 = (undefined8 *)&DAT_00000020;
        }
        if (*piVar12 == 0) {
          thunk_FUN_180060520((LPVOID)*puVar13);
          thunk_FUN_180060520((LPVOID)*puVar16);
          thunk_FUN_180060520((LPVOID)*puVar15);
          while( true ) {
            uVar9 = (uint)param_1[1].SpinCount;
            if (uVar9 <= uVar8) break;
            puVar13 = (undefined8 *)
                      ((longlong)param_1[1].LockSemaphore + (ulonglong)(uVar8 - 1) * 0x40);
            puVar16 = (undefined8 *)((longlong)param_1[1].LockSemaphore + (ulonglong)uVar8 * 0x40);
            uVar8 = uVar8 + 1;
            uVar18 = *puVar16;
            uVar17 = puVar16[3];
            uVar6 = puVar16[2];
            puVar13[1] = puVar16[1];
            *puVar13 = uVar18;
            puVar13[3] = uVar17;
            puVar13[2] = uVar6;
            uVar18 = puVar16[4];
            uVar17 = puVar16[7];
            uVar6 = puVar16[6];
            puVar13[5] = puVar16[5];
            puVar13[4] = uVar18;
            puVar13[7] = uVar17;
            puVar13[6] = uVar6;
          }
          uVar9 = uVar9 - 1;
          *(uint *)&param_1[1].SpinCount = uVar9;
          bVar3 = true;
        }
        uVar8 = uVar1;
      } while (uVar1 != 0);
    } while (bVar3);
  }
  lVar10 = *param_3;
  LeaveCriticalSection(param_1);
  return lVar10 != 0;
}

