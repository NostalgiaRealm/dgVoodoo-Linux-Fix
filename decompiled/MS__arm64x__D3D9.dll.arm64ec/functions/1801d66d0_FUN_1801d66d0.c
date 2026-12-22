/*
 * FUN_1801d66d0 at 1801d66d0
 * undefined FUN_1801d66d0(void)
 * Address ranges: 1801d66d0-1801d688f;1801d68a0-1801d68b7;1801d68c8-1801d6983;1801d6994-1801d69bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801d66d0(longlong *param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  int iVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  code *extraout_x11;
  ulonglong uVar17;
  longlong *plVar18;
  longlong *local_50 [2];
  
  uVar13 = *(uint *)(param_1 + 2);
  uVar12 = 0;
  if (uVar13 != 0) {
    uVar16 = param_2[0x46];
    uVar15 = uVar13;
    do {
      uVar9 = uVar15 + uVar12 >> 1;
      uVar10 = (ulonglong)uVar9;
      uVar8 = *(ulonglong *)(param_1[1] + uVar10 * 0x18);
      if (uVar8 <= uVar16) {
        if (uVar16 <= uVar8) break;
        uVar12 = uVar9 + 1;
        uVar10 = (ulonglong)uVar12;
        uVar9 = uVar15;
      }
      uVar15 = uVar9;
    } while (uVar15 != uVar12);
    if ((((uint)uVar10 != uVar13) &&
        (puVar1 = (ulonglong *)(param_1[1] + uVar10 * 0x18), *puVar1 == uVar16)) &&
       (puVar1 = puVar1 + 2, puVar1 != (ulonglong *)0x0)) {
      plVar7 = param_1;
      plVar18 = (longlong *)*puVar1;
      goto LAB_1801d6810;
    }
  }
  plVar7 = (longlong *)FUN_18021c090(0x10);
  if (plVar7 == (longlong *)0x0) {
    plVar18 = (longlong *)0x0;
  }
  else {
    *plVar7 = 0;
    plVar7[1] = 0;
    uVar12 = *(uint *)(param_1 + 2);
    uVar10 = param_2[0x46];
    uVar16 = 0;
    uVar8 = 0;
    local_50[0] = plVar7;
    if (uVar12 != 0) {
      uVar13 = uVar12;
      do {
        uVar15 = uVar13 + (int)uVar16 >> 1;
        uVar8 = (ulonglong)uVar15;
        uVar17 = *(ulonglong *)(param_1[1] + uVar8 * 0x18);
        if (uVar17 <= uVar10) {
          if (uVar10 <= uVar17) break;
          uVar8 = (ulonglong)(uVar15 + 1);
          uVar16 = uVar8;
          uVar15 = uVar13;
        }
        uVar13 = uVar15;
      } while (uVar13 != (uint)uVar16);
      if (((uint)uVar8 != uVar12) &&
         (puVar1 = (ulonglong *)(param_1[1] + uVar8 * 0x18), *puVar1 == uVar10)) {
        puVar1[2] = (ulonglong)plVar7;
        plVar18 = plVar7;
        goto LAB_1801d6810;
      }
    }
    plVar7 = (longlong *)FUN_1801d6b50(param_1,uVar8,uVar10,param_2 + 0x46,local_50);
    plVar18 = local_50[0];
  }
LAB_1801d6810:
  if (plVar18 != (longlong *)0x0) {
    iVar2 = *(int *)((longlong)plVar18 + 0xc);
    if ((int)plVar18[1] != iVar2) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(*plVar18 + (ulonglong)*(uint *)(plVar18 + 1) * 0x238,param_2,0x238);
    }
    uVar12 = iVar2 << 1;
    if (iVar2 == 0) {
      uVar12 = 0x10;
    }
    uVar16 = CONCAT44(0,uVar12);
    lVar14 = uVar16 * 0x238;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar16;
    if (SUB168(auVar3 * ZEXT816(0x238),8) != 0) {
      lVar14 = -1;
    }
    puVar5 = (undefined8 *)FUN_18021c090(lVar14);
    if (puVar5 != (undefined8 *)0x0) {
      puVar11 = puVar5;
      if (uVar12 != 0) {
        do {
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          uVar16 = uVar16 - 1;
          *(undefined4 *)((longlong)puVar11 + 0x224) = 0;
          puVar11[0x45] = 0;
          puVar11[0x46] = 0;
          puVar11 = puVar11 + 0x47;
        } while (uVar16 != 0);
      }
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(puVar5,*plVar18,(ulonglong)*(uint *)((longlong)plVar18 + 0xc) * 0x238);
    }
    uVar6 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    plVar7 = (longlong *)(*extraout_x11)(uVar6,0);
  }
  FUN_1801d6308(plVar7,param_2);
  uVar13 = *(uint *)(param_1 + 6);
  uVar12 = 0;
  if (uVar13 != 0) {
    uVar16 = *param_2;
    uVar15 = uVar13;
    do {
      uVar9 = uVar15 + uVar12 >> 1;
      uVar8 = *(ulonglong *)(param_1[5] + (ulonglong)uVar9 * 0x248);
      uVar4 = uVar9;
      if (uVar8 <= uVar16) {
        if (uVar16 <= uVar8) break;
        uVar12 = uVar9 + 1;
        uVar9 = uVar12;
        uVar4 = uVar15;
      }
      uVar15 = uVar4;
    } while (uVar15 != uVar12);
    if ((uVar9 != uVar13) && (*(ulonglong *)(param_1[5] + (ulonglong)uVar9 * 0x248) == uVar16)) {
      if (uVar9 + 1 < uVar13) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(param_1[5] + (ulonglong)uVar9 * 0x248,
                            param_1[5] + (ulonglong)(uVar9 + 1) * 0x248,0x248);
      }
      *(int *)(param_1 + 6) = (int)param_1[6] + -1;
    }
  }
  return;
}

