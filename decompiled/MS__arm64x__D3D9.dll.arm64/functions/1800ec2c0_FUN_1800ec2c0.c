/*
 * FUN_1800ec2c0 at 1800ec2c0
 * undefined FUN_1800ec2c0(void)
 * Address ranges: 1800ec2c0-1800ec68b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ec2c0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  longlong *param_5,ulonglong param_6)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined8 uVar18;
  
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0x10);
  if ((param_5 == (longlong *)0x0) ||
     (uVar10 = (**(code **)(*param_5 + 0x40))(param_5), param_6 <= uVar10)) {
    FUN_1800eba40(param_1,param_2,param_3,param_4);
    goto LAB_1800ec660;
  }
  uVar6 = *(uint *)(param_1 + 0x80);
  uVar12 = 0;
  if (uVar6 == 0) {
LAB_1800ec398:
    plVar17 = (longlong *)FUN_1800ffaf8(0x18);
    if (plVar17 == (longlong *)0x0) goto LAB_1800ec660;
    *plVar17 = 0;
    plVar17[1] = 0;
    plVar17[2] = -1;
    uVar6 = *(uint *)(param_1 + 0x80);
    uVar12 = 0;
    if (uVar6 == 0) {
      uVar10 = 0;
    }
    else {
      uVar13 = uVar6;
      do {
        uVar7 = uVar13 + uVar12 >> 1;
        uVar10 = (ulonglong)uVar7;
        plVar15 = *(longlong **)(*(longlong *)(param_1 + 0x78) + uVar10 * 0x18);
        if (plVar15 <= param_5) {
          if (param_5 <= plVar15) break;
          uVar12 = uVar7 + 1;
          uVar10 = (ulonglong)uVar12;
          uVar7 = uVar13;
        }
        uVar13 = uVar7;
      } while (uVar13 != uVar12);
      if (((uint)uVar10 != uVar6) &&
         (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x78) + uVar10 * 0x18),
         (longlong *)*puVar1 == param_5)) {
        puVar1[2] = (ulonglong)plVar17;
        goto LAB_1800ec538;
      }
    }
    plVar15 = (longlong *)(param_1 + 0x78);
    uVar12 = *(uint *)(param_1 + 0x84);
    if (uVar12 == uVar6) {
      uVar6 = 0x10;
      if (uVar12 != 0) {
        uVar6 = uVar12 << 1;
      }
      lVar14 = thunk_FUN_1800ffaf8((ulonglong)uVar6 * 0x18);
      if (lVar14 != 0) {
        uVar11 = 0;
        if (*(int *)(param_1 + 0x80) != 0) {
          do {
            uVar12 = (int)uVar11 + 1;
            puVar3 = (undefined8 *)(*plVar15 + uVar11 * 0x18);
            puVar2 = (undefined8 *)(lVar14 + uVar11 * 0x18);
            uVar18 = *puVar3;
            puVar2[1] = puVar3[1];
            *puVar2 = uVar18;
            puVar2[2] = puVar3[2];
            uVar11 = (ulonglong)uVar12;
          } while (uVar12 < *(uint *)(param_1 + 0x80));
        }
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x70));
        *(longlong *)(param_1 + 0x70) = lVar14;
        *plVar15 = lVar14;
        *(uint *)(param_1 + 0x84) = uVar6;
      }
    }
    uVar11 = (ulonglong)*(uint *)(param_1 + 0x80);
    if (*(uint *)(param_1 + 0x84) != *(uint *)(param_1 + 0x80)) {
      while ((uint)uVar10 < (uint)uVar11) {
        uVar16 = (ulonglong)((uint)uVar11 - 1);
        puVar3 = (undefined8 *)(*plVar15 + uVar11 * 0x18);
        puVar2 = (undefined8 *)(*plVar15 + uVar16 * 0x18);
        uVar18 = *puVar2;
        puVar3[1] = puVar2[1];
        *puVar3 = uVar18;
        puVar3[2] = puVar2[2];
        uVar11 = uVar16;
      }
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      *(longlong **)(*plVar15 + uVar10 * 0x18 + 8) = param_5;
      *(longlong **)(*plVar15 + uVar10 * 0x18 + 0x10) = plVar17;
      *(longlong **)(*plVar15 + uVar10 * 0x18) = param_5;
    }
  }
  else {
    uVar13 = uVar6;
    do {
      uVar7 = uVar13 + uVar12 >> 1;
      uVar10 = (ulonglong)uVar7;
      plVar17 = *(longlong **)(*(longlong *)(param_1 + 0x78) + uVar10 * 0x18);
      if (plVar17 <= param_5) {
        if (param_5 <= plVar17) break;
        uVar12 = uVar7 + 1;
        uVar10 = (ulonglong)uVar12;
        uVar7 = uVar13;
      }
      uVar13 = uVar7;
    } while (uVar13 != uVar12);
    if ((((uint)uVar10 == uVar6) ||
        (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x78) + uVar10 * 0x18),
        (longlong *)*puVar1 != param_5)) || (puVar1 = puVar1 + 2, puVar1 == (ulonglong *)0x0))
    goto LAB_1800ec398;
    plVar17 = (longlong *)*puVar1;
    if (plVar17 == (longlong *)0x0) goto LAB_1800ec660;
  }
LAB_1800ec538:
  uVar10 = (ulonglong)*(uint *)((longlong)plVar17 + 0x14);
  if ((*(uint *)((longlong)plVar17 + 0x14) == 0xffffffff) ||
     ((lVar14 = *plVar17, *(int *)(lVar14 + uVar10 * 0x20 + 0x18) != 0 &&
      (uVar12 = *(uint *)(lVar14 + uVar10 * 0x20 + 0x1c), uVar10 = (ulonglong)uVar12,
      uVar12 == 0xffffffff)))) {
    iVar4 = (int)plVar17[1];
    iVar5 = *(int *)((longlong)plVar17 + 0xc);
    if (iVar4 == iVar5) {
      uVar12 = iVar5 << 1;
      if (iVar5 == 0) {
        uVar12 = 0x10;
      }
      auVar9._8_8_ = 0;
      auVar9._0_8_ = CONCAT44(0,uVar12);
      lVar14 = CONCAT44(0,uVar12) << 5;
      if (SUB168(auVar9 * ZEXT816(0x20),8) != 0) {
        lVar14 = -1;
      }
      lVar14 = thunk_FUN_1800ffaf8(lVar14);
      if (lVar14 == 0) goto LAB_1800ec660;
      thunk_FUN_1800013f0(lVar14,*plVar17,(ulonglong)*(uint *)((longlong)plVar17 + 0xc) << 5);
      thunk_FUN_1800ffb38(*plVar17);
      *plVar17 = lVar14;
      *(uint *)((longlong)plVar17 + 0xc) = uVar12;
    }
    puVar3 = (undefined8 *)(*plVar17 + (ulonglong)*(uint *)(plVar17 + 1) * 0x20);
    *puVar3 = param_3;
    puVar3[1] = param_4;
    puVar3[2] = param_6;
    *(undefined4 *)(puVar3 + 3) = param_2;
    *(undefined4 *)((longlong)puVar3 + 0x1c) = 0xffffffff;
    *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
    if (*(uint *)((longlong)plVar17 + 0x14) != 0xffffffff) {
      *(int *)(*plVar17 + (ulonglong)*(uint *)((longlong)plVar17 + 0x14) * 0x20 + 0x1c) = iVar4;
    }
    *(int *)((longlong)plVar17 + 0x14) = iVar4;
    if ((int)plVar17[2] == -1) {
      *(int *)(plVar17 + 2) = iVar4;
    }
  }
  else {
    lVar8 = uVar10 * 0x20;
    *(undefined4 *)(lVar8 + lVar14 + 0x18) = param_2;
    *(undefined8 *)(*plVar17 + lVar8) = param_3;
    *(undefined8 *)(lVar8 + *plVar17 + 8) = param_4;
    *(ulonglong *)(lVar8 + *plVar17 + 0x10) = param_6;
    *(int *)((longlong)plVar17 + 0x14) = (int)uVar10;
  }
LAB_1800ec660:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0x10);
  return;
}

