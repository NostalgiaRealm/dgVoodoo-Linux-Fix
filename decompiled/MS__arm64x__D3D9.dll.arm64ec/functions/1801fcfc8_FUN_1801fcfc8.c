/*
 * FUN_1801fcfc8 at 1801fcfc8
 * undefined FUN_1801fcfc8(void)
 * Address ranges: 1801fcfc8-1801fd25f;1801fd2e0-1801fd30b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801fcfc8(longlong *param_1,longlong param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong uVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  
  uVar6 = CONCAT44(0,param_3);
  uVar11 = 0;
  uVar17 = uVar6;
  if (param_3 != 0) {
    do {
      plVar16 = (longlong *)(param_2 + uVar11 * 0x20);
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
      uVar17 = ((ulonglong)*(uint *)((longlong)plVar16 + 0x1c) |
               (ulonglong)*(uint *)((longlong)plVar16 + 0xc) + (longlong)(int)plVar16[3] +
               (ulonglong)*(uint *)(plVar16 + 1) << 0x20) +
               (ulonglong)*(uint *)((longlong)plVar16 + 0x14) + (ulonglong)*(uint *)(plVar16 + 2) +
               *plVar16 + uVar17;
    } while (uVar10 < param_3);
  }
  uVar2 = *(uint *)((longlong)param_1 + 0xc);
  uVar10 = 0;
  uVar11 = 0;
  if (uVar2 != 0) {
    uVar12 = uVar2;
    do {
      uVar3 = uVar12 + uVar10 >> 1;
      uVar11 = (ulonglong)uVar3;
      uVar15 = *(ulonglong *)(*param_1 + uVar11 * 0x18);
      if (uVar15 <= uVar17) {
        if (uVar17 <= uVar15) break;
        uVar10 = uVar3 + 1;
        uVar11 = (ulonglong)uVar10;
        uVar3 = uVar12;
      }
      uVar12 = uVar3;
    } while (uVar12 != uVar10);
  }
  if (((uint)uVar11 == uVar2) || (*(ulonglong *)(*param_1 + uVar11 * 0x18) != uVar17)) {
    if (uVar2 == *(uint *)(param_1 + 1)) {
      uVar15 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
      lVar13 = uVar15 * 0x18;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar15;
      if (SUB168(auVar4 * ZEXT816(0x18),8) != 0) {
        lVar13 = -1;
      }
      lVar13 = FUN_18021c090(lVar13);
      if (lVar13 != 0) {
        uVar15 = 0;
        if ((int)param_1[1] != 0) {
          do {
            uVar10 = (int)uVar15 + 1;
            puVar8 = (undefined8 *)(*param_1 + uVar15 * 0x18);
            puVar1 = (undefined8 *)(lVar13 + uVar15 * 0x18);
            uVar18 = *puVar8;
            puVar1[1] = puVar8[1];
            *puVar1 = uVar18;
            puVar1[2] = puVar8[2];
            uVar15 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(param_1 + 1));
        }
        FUN_18021c0c0(*param_1);
        *param_1 = lVar13;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar15 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
    while ((uint)uVar11 < (uint)uVar15) {
      uVar14 = (ulonglong)((uint)uVar15 - 1);
      puVar8 = (undefined8 *)(*param_1 + uVar15 * 0x18);
      puVar1 = (undefined8 *)(*param_1 + uVar14 * 0x18);
      uVar18 = *puVar1;
      puVar8[1] = puVar1[1];
      *puVar8 = uVar18;
      puVar8[2] = puVar1[2];
      uVar15 = uVar14;
    }
    *(ulonglong *)(*param_1 + uVar11 * 0x18) = uVar17;
    *(ulonglong *)(*param_1 + uVar11 * 0x18 + 8) = uVar17;
    puVar8 = (undefined8 *)FUN_18021c090(0x10);
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)0x0;
    }
    else {
      *puVar8 = 0;
      puVar8[1] = 0;
    }
    *(undefined8 **)(*param_1 + uVar11 * 0x18 + 0x10) = puVar8;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  plVar16 = *(longlong **)(*param_1 + uVar11 * 0x18 + 0x10);
  if (plVar16 != (longlong *)0x0) {
    uVar10 = *(uint *)(plVar16 + 1);
    uVar17 = 0;
    if (uVar10 != 0) {
      lVar13 = *plVar16;
      do {
        puVar8 = *(undefined8 **)(lVar13 + uVar17 * 8);
        if ((param_3 == *(uint *)(puVar8 + 1)) &&
           (iVar7 = FUN_18021ccb0(*puVar8,param_2,uVar6 << 5), iVar7 == 0)) {
          return *(undefined8 *)(*plVar16 + uVar17 * 8);
        }
        uVar2 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar2;
      } while (uVar2 < uVar10);
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar6;
    lVar13 = uVar6 << 5;
    if (SUB168(auVar5 * ZEXT816(0x20),8) != 0) {
      lVar13 = -1;
    }
    lVar13 = FUN_18021c090(lVar13);
    if (lVar13 != 0) {
      lVar9 = FUN_18021c090(0x10);
      if (lVar9 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar13,param_2,uVar6 << 5);
      }
      FUN_18021c0c0(lVar13);
    }
  }
  return 0;
}

