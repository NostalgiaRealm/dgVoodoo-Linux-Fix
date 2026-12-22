/*
 * FUN_180042350 at 180042350
 * undefined8 * __cdecl FUN_180042350(longlong * param_1, byte * param_2, uint param_3)
 * Address ranges: 180042350-18004268f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180042350(longlong *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  SIZE_T SVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong *plVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  
  uVar11 = CONCAT44(0,param_3);
  uVar13 = 0;
  uVar19 = uVar11;
  if (param_3 != 0) {
    do {
      pbVar1 = param_2 + uVar13 * 0x20;
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
      uVar19 = ((ulonglong)*(uint *)(pbVar1 + 0x1c) |
               (ulonglong)*(uint *)(pbVar1 + 0xc) + (longlong)*(int *)(pbVar1 + 0x18) +
               (ulonglong)*(uint *)(pbVar1 + 8) << 0x20) + (ulonglong)*(uint *)(pbVar1 + 0x14) +
               (ulonglong)*(uint *)(pbVar1 + 0x10) + *(longlong *)pbVar1 + uVar19;
    } while (uVar12 < param_3);
  }
  uVar2 = *(uint *)((longlong)param_1 + 0xc);
  uVar12 = 0;
  uVar13 = 0;
  if (uVar2 != 0) {
    uVar14 = uVar2;
    do {
      uVar3 = uVar14 + uVar12 >> 1;
      uVar13 = (ulonglong)uVar3;
      uVar17 = *(ulonglong *)(*param_1 + uVar13 * 0x18);
      if (uVar17 <= uVar19) {
        if (uVar19 <= uVar17) break;
        uVar12 = uVar3 + 1;
        uVar13 = (ulonglong)uVar12;
        uVar3 = uVar14;
      }
      uVar14 = uVar3;
    } while (uVar14 != uVar12);
  }
  if (((uint)uVar13 == uVar2) || (*(ulonglong *)(*param_1 + uVar13 * 0x18) != uVar19)) {
    if (uVar2 == *(uint *)(param_1 + 1)) {
      uVar17 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
      SVar15 = uVar17 * 0x18;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar17;
      if (SUB168(auVar4 * ZEXT816(0x18),8) != 0) {
        SVar15 = 0xffffffffffffffff;
      }
      lVar8 = thunk_FUN_18005fc60(SVar15);
      if (lVar8 != 0) {
        uVar17 = 0;
        if ((int)param_1[1] != 0) {
          do {
            uVar12 = (int)uVar17 + 1;
            puVar9 = (undefined8 *)(*param_1 + uVar17 * 0x18);
            puVar10 = (undefined8 *)(lVar8 + uVar17 * 0x18);
            uVar20 = *puVar9;
            puVar10[1] = puVar9[1];
            *puVar10 = uVar20;
            puVar10[2] = puVar9[2];
            uVar17 = (ulonglong)uVar12;
          } while (uVar12 < *(uint *)(param_1 + 1));
        }
        thunk_FUN_18005fca0((LPVOID)*param_1);
        *param_1 = lVar8;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar17 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
    while ((uint)uVar13 < (uint)uVar17) {
      uVar16 = (ulonglong)((uint)uVar17 - 1);
      puVar9 = (undefined8 *)(*param_1 + uVar17 * 0x18);
      puVar10 = (undefined8 *)(*param_1 + uVar16 * 0x18);
      uVar20 = *puVar10;
      puVar9[1] = puVar10[1];
      *puVar9 = uVar20;
      puVar9[2] = puVar10[2];
      uVar17 = uVar16;
    }
    *(ulonglong *)(*param_1 + uVar13 * 0x18) = uVar19;
    *(ulonglong *)(*param_1 + uVar13 * 0x18 + 8) = uVar19;
    puVar9 = (undefined8 *)FUN_18005fc60(0x10);
    if (puVar9 == (undefined8 *)0x0) {
      puVar9 = (undefined8 *)0x0;
    }
    else {
      *puVar9 = 0;
      puVar9[1] = 0;
    }
    *(undefined8 **)(*param_1 + uVar13 * 0x18 + 0x10) = puVar9;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  plVar18 = *(longlong **)(*param_1 + uVar13 * 0x18 + 0x10);
  if (plVar18 != (longlong *)0x0) {
    uVar12 = *(uint *)(plVar18 + 1);
    uVar19 = 0;
    if (uVar12 != 0) {
      lVar8 = *plVar18;
      do {
        puVar9 = *(undefined8 **)(lVar8 + uVar19 * 8);
        if ((param_3 == *(uint *)(puVar9 + 1)) &&
           (iVar7 = FUN_1800607e8((byte *)*puVar9,param_2,uVar11 << 5), iVar7 == 0)) {
          return *(undefined8 **)(*plVar18 + uVar19 * 8);
        }
        uVar2 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar2;
      } while (uVar2 < uVar12);
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar11;
    SVar15 = uVar11 << 5;
    if (SUB168(auVar5 * ZEXT816(0x20),8) != 0) {
      SVar15 = 0xffffffffffffffff;
    }
    puVar9 = (undefined8 *)thunk_FUN_18005fc60(SVar15);
    if (puVar9 != (undefined8 *)0x0) {
      puVar10 = (undefined8 *)FUN_18005fc60(0x10);
      if (puVar10 != (undefined8 *)0x0) {
        thunk_FUN_180001270(puVar9,(undefined8 *)param_2,uVar11 << 5);
        *puVar10 = puVar9;
        *(uint *)(puVar10 + 1) = param_3;
        iVar7 = *(int *)((longlong)plVar18 + 0xc);
        if ((int)plVar18[1] == iVar7) {
          uVar12 = iVar7 << 1;
          if (iVar7 == 0) {
            uVar12 = 0x10;
          }
          SVar15 = CONCAT44(0,uVar12) << 3;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = CONCAT44(0,uVar12);
          if (SUB168(auVar6 * ZEXT816(8),8) != 0) {
            SVar15 = 0xffffffffffffffff;
          }
          puVar9 = (undefined8 *)thunk_FUN_18005fc60(SVar15);
          if (puVar9 == (undefined8 *)0x0) {
            return puVar10;
          }
          thunk_FUN_180001270(puVar9,(undefined8 *)*plVar18,
                              (ulonglong)*(uint *)((longlong)plVar18 + 0xc) << 3);
          thunk_FUN_18005fca0((LPVOID)*plVar18);
          *plVar18 = (longlong)puVar9;
          *(uint *)((longlong)plVar18 + 0xc) = uVar12;
        }
        *(undefined8 **)(*plVar18 + (ulonglong)*(uint *)(plVar18 + 1) * 8) = puVar10;
        *(int *)(plVar18 + 1) = (int)plVar18[1] + 1;
        return puVar10;
      }
      thunk_FUN_18005fca0(puVar9);
    }
  }
  return (undefined8 *)0x0;
}

