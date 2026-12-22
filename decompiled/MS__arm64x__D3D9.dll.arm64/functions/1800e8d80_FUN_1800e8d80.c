/*
 * FUN_1800e8d80 at 1800e8d80
 * undefined FUN_1800e8d80(void)
 * Address ranges: 1800e8d80-1800e90bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800e8d80(longlong *param_1,longlong param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulonglong uVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  
  uVar7 = CONCAT44(0,param_3);
  uVar12 = 0;
  uVar18 = uVar7;
  if (param_3 != 0) {
    do {
      plVar17 = (longlong *)(param_2 + uVar12 * 0x20);
      uVar11 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar11;
      uVar18 = ((ulonglong)*(uint *)((longlong)plVar17 + 0x1c) |
               (ulonglong)*(uint *)((longlong)plVar17 + 0xc) + (longlong)(int)plVar17[3] +
               (ulonglong)*(uint *)(plVar17 + 1) << 0x20) +
               (ulonglong)*(uint *)((longlong)plVar17 + 0x14) + (ulonglong)*(uint *)(plVar17 + 2) +
               *plVar17 + uVar18;
    } while (uVar11 < param_3);
  }
  uVar2 = *(uint *)((longlong)param_1 + 0xc);
  uVar11 = 0;
  uVar12 = 0;
  if (uVar2 != 0) {
    uVar13 = uVar2;
    do {
      uVar3 = uVar13 + uVar11 >> 1;
      uVar12 = (ulonglong)uVar3;
      uVar16 = *(ulonglong *)(*param_1 + uVar12 * 0x18);
      if (uVar16 <= uVar18) {
        if (uVar18 <= uVar16) break;
        uVar11 = uVar3 + 1;
        uVar12 = (ulonglong)uVar11;
        uVar3 = uVar13;
      }
      uVar13 = uVar3;
    } while (uVar13 != uVar11);
  }
  if (((uint)uVar12 == uVar2) || (*(ulonglong *)(*param_1 + uVar12 * 0x18) != uVar18)) {
    if (uVar2 == *(uint *)(param_1 + 1)) {
      uVar16 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
      lVar14 = uVar16 * 0x18;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar16;
      if (SUB168(auVar4 * ZEXT816(0x18),8) != 0) {
        lVar14 = -1;
      }
      lVar14 = thunk_FUN_1800ffaf8(lVar14);
      if (lVar14 != 0) {
        uVar16 = 0;
        if ((int)param_1[1] != 0) {
          do {
            uVar11 = (int)uVar16 + 1;
            puVar9 = (undefined8 *)(*param_1 + uVar16 * 0x18);
            puVar1 = (undefined8 *)(lVar14 + uVar16 * 0x18);
            uVar19 = *puVar9;
            puVar1[1] = puVar9[1];
            *puVar1 = uVar19;
            puVar1[2] = puVar9[2];
            uVar16 = (ulonglong)uVar11;
          } while (uVar11 < *(uint *)(param_1 + 1));
        }
        thunk_FUN_1800ffb38(*param_1);
        *param_1 = lVar14;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar16 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
    while ((uint)uVar12 < (uint)uVar16) {
      uVar15 = (ulonglong)((uint)uVar16 - 1);
      puVar9 = (undefined8 *)(*param_1 + uVar16 * 0x18);
      puVar1 = (undefined8 *)(*param_1 + uVar15 * 0x18);
      uVar19 = *puVar1;
      puVar9[1] = puVar1[1];
      *puVar9 = uVar19;
      puVar9[2] = puVar1[2];
      uVar16 = uVar15;
    }
    *(ulonglong *)(*param_1 + uVar12 * 0x18) = uVar18;
    *(ulonglong *)(*param_1 + uVar12 * 0x18 + 8) = uVar18;
    puVar9 = (undefined8 *)FUN_1800ffaf8(0x10);
    if (puVar9 == (undefined8 *)0x0) {
      puVar9 = (undefined8 *)0x0;
    }
    else {
      *puVar9 = 0;
      puVar9[1] = 0;
    }
    *(undefined8 **)(*param_1 + uVar12 * 0x18 + 0x10) = puVar9;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  plVar17 = *(longlong **)(*param_1 + uVar12 * 0x18 + 0x10);
  if (plVar17 != (longlong *)0x0) {
    uVar11 = *(uint *)(plVar17 + 1);
    uVar18 = 0;
    if (uVar11 != 0) {
      lVar14 = *plVar17;
      do {
        puVar9 = *(undefined8 **)(lVar14 + uVar18 * 8);
        if ((param_3 == *(uint *)(puVar9 + 1)) &&
           (iVar8 = func_0x00018021ccb0(*puVar9,param_2,uVar7 << 5), iVar8 == 0)) {
          return *(longlong **)(*plVar17 + uVar18 * 8);
        }
        uVar2 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar2;
      } while (uVar2 < uVar11);
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar7;
    lVar14 = uVar7 << 5;
    if (SUB168(auVar5 * ZEXT816(0x20),8) != 0) {
      lVar14 = -1;
    }
    lVar14 = thunk_FUN_1800ffaf8(lVar14);
    if (lVar14 != 0) {
      plVar10 = (longlong *)FUN_1800ffaf8(0x10);
      if (plVar10 != (longlong *)0x0) {
        thunk_FUN_1800013f0(lVar14,param_2,uVar7 << 5);
        *plVar10 = lVar14;
        *(uint *)(plVar10 + 1) = param_3;
        iVar8 = *(int *)((longlong)plVar17 + 0xc);
        if ((int)plVar17[1] == iVar8) {
          uVar11 = iVar8 << 1;
          if (iVar8 == 0) {
            uVar11 = 0x10;
          }
          lVar14 = CONCAT44(0,uVar11) << 3;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = CONCAT44(0,uVar11);
          if (SUB168(auVar6 * ZEXT816(8),8) != 0) {
            lVar14 = -1;
          }
          lVar14 = thunk_FUN_1800ffaf8(lVar14);
          if (lVar14 == 0) {
            return plVar10;
          }
          thunk_FUN_1800013f0(lVar14,*plVar17,(ulonglong)*(uint *)((longlong)plVar17 + 0xc) << 3);
          thunk_FUN_1800ffb38(*plVar17);
          *plVar17 = lVar14;
          *(uint *)((longlong)plVar17 + 0xc) = uVar11;
        }
        *(longlong **)(*plVar17 + (ulonglong)*(uint *)(plVar17 + 1) * 8) = plVar10;
        *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
        return plVar10;
      }
      thunk_FUN_1800ffb38(lVar14);
    }
  }
  return (longlong *)0x0;
}

