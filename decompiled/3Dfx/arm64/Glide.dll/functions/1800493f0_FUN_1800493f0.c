/*
 * FUN_1800493f0 at 1800493f0
 * undefined __cdecl FUN_1800493f0(longlong param_1, uint param_2, int param_3, longlong * param_4, ulonglong param_5)
 * Address ranges: 1800493f0-180049827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800493f0(longlong param_1,uint param_2,int param_3,longlong *param_4,ulonglong param_5)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  SIZE_T SVar12;
  uint uVar13;
  longlong lVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined8 uVar18;
  undefined4 uStack_5c;
  
  if (param_2 == 0xffffffff) {
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  if ((param_4 == (longlong *)0x0) ||
     (uVar8 = (**(code **)(*param_4 + 0x40))(param_4), param_5 <= uVar8)) {
    uVar5 = param_2 & 0xffff;
    uVar11 = uVar5 + param_3;
    if (uVar5 < uVar11) {
      lVar14 = *(longlong *)
                (*(longlong *)(param_1 + 0x50) + (ulonglong)(param_2 >> 0x10) * 0x10 + 8);
      do {
        uVar8 = -1L << ((ulonglong)uVar5 & 0x3f);
        uVar13 = (uVar5 & 0xffffffc0) + 0x40;
        if (uVar11 < uVar13) {
          uVar8 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar11 & 0x3f) & uVar8;
        }
        *(ulonglong *)(lVar14 + (ulonglong)(uVar5 >> 6) * 8) =
             *(ulonglong *)(lVar14 + (ulonglong)(uVar5 >> 6) * 8) & (uVar8 ^ 0xffffffffffffffff);
        uVar5 = uVar13;
      } while (uVar13 < uVar11);
    }
    goto LAB_1800497fc;
  }
  uVar5 = *(uint *)(param_1 + 0x70);
  uVar11 = 0;
  if (uVar5 == 0) {
LAB_1800494d0:
    plVar17 = (longlong *)FUN_1800604e0(0x18);
    if (plVar17 == (longlong *)0x0) goto LAB_1800497fc;
    *plVar17 = 0;
    plVar17[1] = 0;
    uVar11 = 0;
    plVar17[2] = -1;
    uVar5 = *(uint *)(param_1 + 0x70);
    if (uVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar13 = uVar5;
      do {
        uVar6 = uVar13 + uVar11 >> 1;
        uVar8 = (ulonglong)uVar6;
        plVar15 = *(longlong **)(*(longlong *)(param_1 + 0x68) + uVar8 * 0x18);
        if (plVar15 <= param_4) {
          if (param_4 <= plVar15) break;
          uVar11 = uVar6 + 1;
          uVar8 = (ulonglong)uVar11;
          uVar6 = uVar13;
        }
        uVar13 = uVar6;
      } while (uVar13 != uVar11);
      if (((uint)uVar8 != uVar5) &&
         (puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + uVar8 * 0x18),
         (longlong *)*puVar9 == param_4)) {
        puVar9[2] = plVar17;
        goto LAB_180049664;
      }
    }
    plVar15 = (longlong *)(param_1 + 0x68);
    uVar11 = *(uint *)(param_1 + 0x74);
    if (uVar11 == uVar5) {
      uVar5 = 0x10;
      if (uVar11 != 0) {
        uVar5 = uVar11 << 1;
      }
      lVar14 = thunk_FUN_1800604e0((ulonglong)uVar5 * 0x18);
      if (lVar14 != 0) {
        uVar10 = 0;
        if (*(int *)(param_1 + 0x70) != 0) {
          do {
            uVar11 = (int)uVar10 + 1;
            puVar9 = (undefined8 *)(*plVar15 + uVar10 * 0x18);
            puVar1 = (undefined8 *)(lVar14 + uVar10 * 0x18);
            uVar18 = *puVar9;
            puVar1[1] = puVar9[1];
            *puVar1 = uVar18;
            puVar1[2] = puVar9[2];
            uVar10 = (ulonglong)uVar11;
          } while (uVar11 < *(uint *)(param_1 + 0x70));
        }
        thunk_FUN_180060520(*(LPVOID *)(param_1 + 0x60));
        *(longlong *)(param_1 + 0x60) = lVar14;
        *plVar15 = lVar14;
        *(uint *)(param_1 + 0x74) = uVar5;
      }
    }
    uVar10 = (ulonglong)*(uint *)(param_1 + 0x70);
    if (*(uint *)(param_1 + 0x74) != *(uint *)(param_1 + 0x70)) {
      while ((uint)uVar8 < (uint)uVar10) {
        uVar16 = (ulonglong)((uint)uVar10 - 1);
        puVar9 = (undefined8 *)(*plVar15 + uVar10 * 0x18);
        puVar1 = (undefined8 *)(*plVar15 + uVar16 * 0x18);
        uVar18 = *puVar1;
        puVar9[1] = puVar1[1];
        *puVar9 = uVar18;
        puVar9[2] = puVar1[2];
        uVar10 = uVar16;
      }
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      *(longlong **)(*plVar15 + uVar8 * 0x18 + 8) = param_4;
      *(longlong **)(*plVar15 + uVar8 * 0x18 + 0x10) = plVar17;
      *(longlong **)(*plVar15 + uVar8 * 0x18) = param_4;
    }
  }
  else {
    uVar13 = uVar5;
    do {
      uVar6 = uVar13 + uVar11 >> 1;
      uVar8 = (ulonglong)uVar6;
      plVar17 = *(longlong **)(*(longlong *)(param_1 + 0x68) + uVar8 * 0x18);
      if (plVar17 <= param_4) {
        if (param_4 <= plVar17) break;
        uVar11 = uVar6 + 1;
        uVar8 = (ulonglong)uVar11;
        uVar6 = uVar13;
      }
      uVar13 = uVar6;
    } while (uVar13 != uVar11);
    if ((((uint)uVar8 == uVar5) ||
        (puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + uVar8 * 0x18),
        (longlong *)*puVar9 != param_4)) || (puVar9 = puVar9 + 2, puVar9 == (undefined8 *)0x0))
    goto LAB_1800494d0;
    plVar17 = (longlong *)*puVar9;
    if (plVar17 == (longlong *)0x0) goto LAB_1800497fc;
  }
LAB_180049664:
  uVar8 = (ulonglong)*(uint *)((longlong)plVar17 + 0x14);
  if (*(uint *)((longlong)plVar17 + 0x14) != 0xffffffff) {
    piVar2 = (int *)(*plVar17 + uVar8 * 0x18);
    if ((*piVar2 == -1) || (uVar11 = piVar2[4], uVar8 = (ulonglong)uVar11, uVar11 != 0xffffffff)) {
      lVar14 = uVar8 * 0x18;
      *(uint *)(*plVar17 + lVar14) = param_2;
      *(int *)(lVar14 + *plVar17 + 4) = param_3;
      *(ulonglong *)(lVar14 + *plVar17 + 8) = param_5;
      *(int *)((longlong)plVar17 + 0x14) = (int)uVar8;
      goto LAB_1800497fc;
    }
  }
  iVar3 = (int)plVar17[1];
  iVar4 = *(int *)((longlong)plVar17 + 0xc);
  if (iVar3 == iVar4) {
    uVar11 = iVar4 << 1;
    if (iVar4 == 0) {
      uVar11 = 0x10;
    }
    SVar12 = CONCAT44(0,uVar11) * 0x18;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = CONCAT44(0,uVar11);
    if (SUB168(auVar7 * ZEXT816(0x18),8) != 0) {
      SVar12 = 0xffffffffffffffff;
    }
    puVar9 = (undefined8 *)thunk_FUN_1800604e0(SVar12);
    if (puVar9 == (undefined8 *)0x0) goto LAB_1800497fc;
    thunk_FUN_180001270(puVar9,(undefined8 *)*plVar17,
                        (ulonglong)*(uint *)((longlong)plVar17 + 0xc) * 0x18);
    thunk_FUN_180060520((LPVOID)*plVar17);
    *plVar17 = (longlong)puVar9;
    *(uint *)((longlong)plVar17 + 0xc) = uVar11;
  }
  puVar9 = (undefined8 *)(*plVar17 + (ulonglong)*(uint *)(plVar17 + 1) * 0x18);
  puVar9[1] = param_5;
  *puVar9 = CONCAT44(param_3,param_2);
  puVar9[2] = CONCAT44(uStack_5c,0xffffffff);
  *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
  if (*(uint *)((longlong)plVar17 + 0x14) != 0xffffffff) {
    *(int *)(*plVar17 + (ulonglong)*(uint *)((longlong)plVar17 + 0x14) * 0x18 + 0x10) = iVar3;
  }
  *(int *)((longlong)plVar17 + 0x14) = iVar3;
  if ((int)plVar17[2] == -1) {
    *(int *)(plVar17 + 2) = iVar3;
  }
LAB_1800497fc:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

