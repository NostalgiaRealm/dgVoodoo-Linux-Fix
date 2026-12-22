/*
 * FUN_1800be288 at 1800be288
 * undefined FUN_1800be288(void)
 * Address ranges: 1800be288-1800be54f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800be288(longlong *param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  int iVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  longlong *local_50 [2];
  
  uVar11 = *(uint *)(param_1 + 2);
  uVar10 = 0;
  if (uVar11 == 0) {
LAB_1800be320:
    plVar5 = (longlong *)FUN_1800ffaf8(0x10);
    if (plVar5 == (longlong *)0x0) {
      plVar17 = (longlong *)0x0;
    }
    else {
      *plVar5 = 0;
      plVar5[1] = 0;
      uVar10 = *(uint *)(param_1 + 2);
      uVar16 = param_2[0x110];
      uVar14 = 0;
      uVar8 = 0;
      local_50[0] = plVar5;
      if (uVar10 != 0) {
        uVar11 = uVar10;
        do {
          uVar13 = uVar11 + (int)uVar14 >> 1;
          uVar8 = (ulonglong)uVar13;
          uVar15 = *(ulonglong *)(param_1[1] + uVar8 * 0x18);
          if (uVar15 <= uVar16) {
            if (uVar16 <= uVar15) break;
            uVar8 = (ulonglong)(uVar13 + 1);
            uVar14 = uVar8;
            uVar13 = uVar11;
          }
          uVar11 = uVar13;
        } while (uVar11 != (uint)uVar14);
        if (((uint)uVar8 != uVar10) &&
           (puVar1 = (ulonglong *)(param_1[1] + uVar8 * 0x18), *puVar1 == uVar16)) {
          puVar1[2] = (ulonglong)plVar5;
          plVar17 = plVar5;
          goto LAB_1800be3c8;
        }
      }
      plVar5 = (longlong *)FUN_1800bed08(param_1,uVar8,uVar16,param_2 + 0x110,local_50);
      plVar17 = local_50[0];
    }
  }
  else {
    uVar14 = param_2[0x110];
    uVar13 = uVar11;
    do {
      uVar7 = uVar13 + uVar10 >> 1;
      uVar8 = (ulonglong)uVar7;
      uVar16 = *(ulonglong *)(param_1[1] + uVar8 * 0x18);
      if (uVar16 <= uVar14) {
        if (uVar14 <= uVar16) break;
        uVar10 = uVar7 + 1;
        uVar8 = (ulonglong)uVar10;
        uVar7 = uVar13;
      }
      uVar13 = uVar7;
    } while (uVar13 != uVar10);
    if ((((uint)uVar8 == uVar11) ||
        (puVar1 = (ulonglong *)(param_1[1] + uVar8 * 0x18), *puVar1 != uVar14)) ||
       (puVar1 = puVar1 + 2, puVar1 == (ulonglong *)0x0)) goto LAB_1800be320;
    plVar5 = param_1;
    plVar17 = (longlong *)*puVar1;
  }
LAB_1800be3c8:
  if (plVar17 == (longlong *)0x0) {
LAB_1800be48c:
    FUN_1800bdc40(plVar5,param_2);
  }
  else {
    iVar2 = *(int *)((longlong)plVar17 + 0xc);
    if ((int)plVar17[1] == iVar2) {
      uVar10 = iVar2 << 1;
      if (iVar2 == 0) {
        uVar10 = 0x10;
      }
      uVar14 = CONCAT44(0,uVar10);
      lVar12 = uVar14 * 0x888;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar14;
      if (SUB168(auVar3 * ZEXT816(0x888),8) != 0) {
        lVar12 = -1;
      }
      puVar6 = (undefined8 *)thunk_FUN_1800ffaf8(lVar12);
      plVar5 = (longlong *)0x0;
      if (puVar6 == (undefined8 *)0x0) goto LAB_1800be48c;
      puVar9 = puVar6;
      if (uVar10 != 0) {
        do {
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          uVar14 = uVar14 - 1;
          *(undefined4 *)((longlong)puVar9 + 0x864) = 0;
          *(undefined2 *)(puVar9 + 3) = 0xffff;
          puVar9[0x10d] = 0;
          puVar9[0x10e] = 0;
          puVar9[0x10f] = 0;
          puVar9[0x110] = 0;
          puVar9 = puVar9 + 0x111;
        } while (uVar14 != 0);
      }
      thunk_FUN_1800013f0(puVar6,*plVar17,(ulonglong)*(uint *)((longlong)plVar17 + 0xc) * 0x888);
      thunk_FUN_1800ffb38(*plVar17);
      *plVar17 = (longlong)puVar6;
      *(uint *)((longlong)plVar17 + 0xc) = uVar10;
    }
    thunk_FUN_1800013f0(*plVar17 + (ulonglong)*(uint *)(plVar17 + 1) * 0x888,param_2,0x888);
    *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
  }
  uVar11 = *(uint *)(param_1 + 6);
  uVar10 = 0;
  if (uVar11 != 0) {
    uVar14 = *param_2;
    uVar13 = uVar11;
    do {
      uVar7 = uVar13 + uVar10 >> 1;
      uVar8 = *(ulonglong *)(param_1[5] + (ulonglong)uVar7 * 0x898);
      uVar4 = uVar7;
      if (uVar8 <= uVar14) {
        if (uVar14 <= uVar8) break;
        uVar10 = uVar7 + 1;
        uVar7 = uVar10;
        uVar4 = uVar13;
      }
      uVar13 = uVar4;
    } while (uVar13 != uVar10);
    if ((uVar7 != uVar11) && (*(ulonglong *)(param_1[5] + (ulonglong)uVar7 * 0x898) == uVar14)) {
      uVar7 = uVar7 + 1;
      if (uVar7 < uVar11) {
        do {
          thunk_FUN_1800013f0(param_1[5] + (ulonglong)(uVar7 - 1) * 0x898,
                              param_1[5] + (ulonglong)uVar7 * 0x898,0x898);
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(param_1 + 6));
      }
      *(int *)(param_1 + 6) = (int)param_1[6] + -1;
    }
  }
  return;
}

