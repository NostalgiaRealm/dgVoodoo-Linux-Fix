/*
 * FUN_1800eee00 at 1800eee00
 * undefined FUN_1800eee00(void)
 * Address ranges: 1800eee00-1800ef083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800eee00(longlong param_1,uint param_2,longlong *param_3)

{
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  int *piVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  pcVar3 = __imp_KERNEL32_dll_EnterCriticalSection;
  param_3[1] = 0;
  *param_3 = 0;
  param_3[2] = 0;
  uVar5 = (*pcVar3)();
  uVar12 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    if (*(int *)(param_1 + 0x48) == 0) goto LAB_1800eeeac;
    do {
      if (((uVar12 * 0x40 | 8) + *(longlong *)(param_1 + 0x40) != 0) &&
         (lVar9 = uVar12 * 0x40 + *(longlong *)(param_1 + 0x40),
         (ulonglong)param_2 <= *(ulonglong *)(lVar9 + 0x18))) {
        uVar8 = *(uint *)(param_1 + 0x28);
        if (uVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800eee90);
          (*pcVar3)();
        }
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = ((param_2 - 1) + uVar8 & -uVar8) / uVar8;
        }
        if (uVar7 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_1800f7be0(uVar5,*(undefined8 *)(lVar9 + 0x20),*(undefined8 *)(lVar9 + 0x28),
                                *(undefined4 *)(lVar9 + 0x34));
          if ((int)uVar5 == -1) goto LAB_1800eeeac;
          *(uint *)(lVar9 + 0x38) = *(int *)(lVar9 + 0x38) + uVar7;
        }
        *param_3 = *(longlong *)(lVar9 + 0x10) +
                   (ulonglong)(uint)(*(int *)(param_1 + 0x28) * (int)uVar5);
        lVar9 = *(longlong *)(lVar9 + 0x10);
        *(uint *)(param_3 + 2) = param_2;
        param_3[1] = lVar9;
        break;
      }
LAB_1800eeeac:
      uVar8 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar8;
    } while (uVar8 < *(uint *)(param_1 + 0x48));
  }
  if (*param_3 == 0) {
    do {
      plVar6 = (longlong *)FUN_1800eeb88(param_1,param_2);
      if (plVar6 != (longlong *)0x0) {
        uVar8 = *(uint *)(param_1 + 0x28);
        if (uVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800eeffc);
          (*pcVar3)();
        }
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = ((uVar8 + param_2) - 1 & -uVar8) / uVar8;
        }
        if (uVar7 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_1800f7be0(plVar6,plVar6[2],plVar6[3],*(undefined4 *)((longlong)plVar6 + 0x24))
          ;
          if (iVar4 == -1) break;
          *(uint *)(plVar6 + 5) = (int)plVar6[5] + uVar7;
        }
        *param_3 = *plVar6 + (ulonglong)(uint)(*(int *)(param_1 + 0x28) * iVar4);
        lVar9 = *plVar6;
        *(uint *)(param_3 + 2) = param_2;
        param_3[1] = lVar9;
        break;
      }
      uVar8 = *(uint *)(param_1 + 0x48);
      if (uVar8 == 0) break;
      bVar2 = false;
      uVar7 = uVar8;
      do {
        uVar1 = uVar7 - 1;
        if (uVar1 < uVar8) {
          lVar9 = *(longlong *)(param_1 + 0x40);
          uVar12 = (ulonglong)uVar1 << 6;
          puVar11 = (undefined8 *)((uVar12 | 0x10) + lVar9);
          piVar10 = (int *)((uVar12 | 0x38) + lVar9);
          puVar14 = (undefined8 *)((uVar12 | 0x20) + lVar9);
          puVar13 = (undefined8 *)((uVar12 | 0x28) + lVar9);
        }
        else {
          puVar11 = (undefined8 *)&DAT_00000008;
          piVar10 = (int *)&DAT_00000030;
          puVar14 = (undefined8 *)&DAT_00000018;
          puVar13 = (undefined8 *)&DAT_00000020;
        }
        if (*piVar10 == 0) {
          thunk_FUN_1800ffb38(*puVar11);
          thunk_FUN_1800ffb38(*puVar14);
          thunk_FUN_1800ffb38(*puVar13);
          while( true ) {
            if (*(uint *)(param_1 + 0x48) <= uVar7) break;
            puVar11 = (undefined8 *)(*(longlong *)(param_1 + 0x40) + (ulonglong)(uVar7 - 1) * 0x40);
            puVar14 = (undefined8 *)(*(longlong *)(param_1 + 0x40) + (ulonglong)uVar7 * 0x40);
            uVar7 = uVar7 + 1;
            uVar16 = *puVar14;
            uVar15 = puVar14[3];
            uVar5 = puVar14[2];
            puVar11[1] = puVar14[1];
            *puVar11 = uVar16;
            puVar11[3] = uVar15;
            puVar11[2] = uVar5;
            uVar16 = puVar14[4];
            uVar15 = puVar14[7];
            uVar5 = puVar14[6];
            puVar11[5] = puVar14[5];
            puVar11[4] = uVar16;
            puVar11[7] = uVar15;
            puVar11[6] = uVar5;
          }
          uVar8 = *(uint *)(param_1 + 0x48) - 1;
          *(uint *)(param_1 + 0x48) = uVar8;
          bVar2 = true;
        }
        uVar7 = uVar1;
      } while (uVar1 != 0);
    } while (bVar2);
  }
  lVar9 = *param_3;
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1);
  return lVar9 != 0;
}

