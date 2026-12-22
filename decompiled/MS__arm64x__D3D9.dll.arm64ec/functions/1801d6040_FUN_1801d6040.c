/*
 * FUN_1801d6040 at 1801d6040
 * undefined FUN_1801d6040(void)
 * Address ranges: 1801d6040-1801d620b;1801d621c-1801d6233;1801d6244-1801d62d3;1801d62e4-1801d6307
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801d6040(longlong *param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  int iVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  longlong *local_50 [2];
  
  uVar12 = *(uint *)(param_1 + 2);
  uVar11 = 0;
  if (uVar12 != 0) {
    uVar15 = param_2[0x110];
    uVar14 = uVar12;
    do {
      uVar8 = uVar14 + uVar11 >> 1;
      uVar9 = (ulonglong)uVar8;
      uVar7 = *(ulonglong *)(param_1[1] + uVar9 * 0x18);
      if (uVar7 <= uVar15) {
        if (uVar15 <= uVar7) break;
        uVar11 = uVar8 + 1;
        uVar9 = (ulonglong)uVar11;
        uVar8 = uVar14;
      }
      uVar14 = uVar8;
    } while (uVar14 != uVar11);
    if ((((uint)uVar9 != uVar12) &&
        (puVar1 = (ulonglong *)(param_1[1] + uVar9 * 0x18), *puVar1 == uVar15)) &&
       (puVar1 = puVar1 + 2, puVar1 != (ulonglong *)0x0)) {
      plVar5 = param_1;
      plVar17 = (longlong *)*puVar1;
      goto LAB_1801d6180;
    }
  }
  plVar5 = (longlong *)FUN_18021c090(0x10);
  if (plVar5 == (longlong *)0x0) {
    plVar17 = (longlong *)0x0;
  }
  else {
    *plVar5 = 0;
    plVar5[1] = 0;
    uVar11 = *(uint *)(param_1 + 2);
    uVar9 = param_2[0x110];
    uVar15 = 0;
    uVar7 = 0;
    local_50[0] = plVar5;
    if (uVar11 != 0) {
      uVar12 = uVar11;
      do {
        uVar14 = uVar12 + (int)uVar15 >> 1;
        uVar7 = (ulonglong)uVar14;
        uVar16 = *(ulonglong *)(param_1[1] + uVar7 * 0x18);
        if (uVar16 <= uVar9) {
          if (uVar9 <= uVar16) break;
          uVar7 = (ulonglong)(uVar14 + 1);
          uVar15 = uVar7;
          uVar14 = uVar12;
        }
        uVar12 = uVar14;
      } while (uVar12 != (uint)uVar15);
      if (((uint)uVar7 != uVar11) &&
         (puVar1 = (ulonglong *)(param_1[1] + uVar7 * 0x18), *puVar1 == uVar9)) {
        puVar1[2] = (ulonglong)plVar5;
        plVar17 = plVar5;
        goto LAB_1801d6180;
      }
    }
    plVar5 = (longlong *)FUN_1801d6b50(param_1,uVar7,uVar9,param_2 + 0x110,local_50);
    plVar17 = local_50[0];
  }
LAB_1801d6180:
  if (plVar17 != (longlong *)0x0) {
    iVar2 = *(int *)((longlong)plVar17 + 0xc);
    if ((int)plVar17[1] != iVar2) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(*plVar17 + (ulonglong)*(uint *)(plVar17 + 1) * 0x888,param_2,0x888);
    }
    uVar11 = iVar2 << 1;
    if (iVar2 == 0) {
      uVar11 = 0x10;
    }
    uVar15 = CONCAT44(0,uVar11);
    lVar13 = uVar15 * 0x888;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar15;
    if (SUB168(auVar3 * ZEXT816(0x888),8) != 0) {
      lVar13 = -1;
    }
    puVar6 = (undefined8 *)FUN_18021c090(lVar13);
    plVar5 = (longlong *)0x0;
    if (puVar6 != (undefined8 *)0x0) {
      puVar10 = puVar6;
      if (uVar11 != 0) {
        do {
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          uVar15 = uVar15 - 1;
          *(undefined4 *)((longlong)puVar10 + 0x864) = 0;
          *(undefined2 *)(puVar10 + 3) = 0xffff;
          puVar10[0x10d] = 0;
          puVar10[0x10e] = 0;
          puVar10[0x10f] = 0;
          puVar10[0x110] = 0;
          puVar10 = puVar10 + 0x111;
        } while (uVar15 != 0);
      }
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(puVar6,*plVar17,(ulonglong)*(uint *)((longlong)plVar17 + 0xc) * 0x888);
    }
  }
  FUN_1801d59a0(plVar5,param_2);
  uVar12 = *(uint *)(param_1 + 6);
  uVar11 = 0;
  if (uVar12 != 0) {
    uVar15 = *param_2;
    uVar14 = uVar12;
    do {
      uVar8 = uVar14 + uVar11 >> 1;
      uVar7 = *(ulonglong *)(param_1[5] + (ulonglong)uVar8 * 0x898);
      uVar4 = uVar8;
      if (uVar7 <= uVar15) {
        if (uVar15 <= uVar7) break;
        uVar11 = uVar8 + 1;
        uVar8 = uVar11;
        uVar4 = uVar14;
      }
      uVar14 = uVar4;
    } while (uVar14 != uVar11);
    if ((uVar8 != uVar12) && (*(ulonglong *)(param_1[5] + (ulonglong)uVar8 * 0x898) == uVar15)) {
      if (uVar8 + 1 < uVar12) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(param_1[5] + (ulonglong)uVar8 * 0x898,
                            param_1[5] + (ulonglong)(uVar8 + 1) * 0x898,0x898);
      }
      *(int *)(param_1 + 6) = (int)param_1[6] + -1;
    }
  }
  return;
}

