/*
 * FUN_180032720 at 180032720
 * longlong * __cdecl FUN_180032720(longlong param_1, longlong param_2, uint param_3)
 * Address ranges: 180032720-1800329a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_180032720(longlong param_1,longlong param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong in_x6;
  undefined8 in_x7;
  SIZE_T SVar10;
  longlong *plVar11;
  uint uVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auVar16 [16];
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if (*(char *)(param_1 + 4) == '\0') {
    return (longlong *)0x0;
  }
  FUN_180039b38(param_1,&local_70,param_2,param_3);
  uVar5 = FUN_1800329a8((longlong *)(param_1 + 0x20),(uint *)&local_70);
  if (uVar5 < *(uint *)(param_1 + 0x40)) {
    uVar9 = 0;
    uVar12 = 0;
    plVar13 = *(longlong **)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar5 * 8);
    uVar2 = *(uint *)(plVar13 + 1);
    if (uVar2 != 0) {
      lVar15 = *plVar13;
      do {
        lVar14 = *(longlong *)(lVar15 + uVar9 * 8);
        iVar6 = FUN_180061068((byte *)(lVar14 + 8),(byte *)&local_70,0x20);
        if (iVar6 == 0) {
          return *(longlong **)(lVar14 + 0x28);
        }
        uVar12 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar12;
      } while (uVar12 < uVar2);
    }
    if (uVar12 != uVar2) {
      return (longlong *)0x0;
    }
    goto LAB_180032860;
  }
  puVar7 = (undefined8 *)FUN_1800604e0(0x10);
  if (puVar7 == (undefined8 *)0x0) {
LAB_180032810:
    bVar4 = false;
  }
  else {
    *puVar7 = 0;
    puVar7[1] = 0;
    iVar6 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x40) == iVar6) {
      uVar12 = iVar6 << 1;
      if (iVar6 == 0) {
        uVar12 = 0x10;
      }
      auVar16._8_8_ = 0;
      auVar16._0_8_ = CONCAT44(0,uVar12);
      SVar10 = CONCAT44(0,uVar12) << 3;
      if (SUB168(auVar16 * ZEXT816(8),8) != 0) {
        SVar10 = 0xffffffffffffffff;
      }
      puVar8 = (undefined8 *)thunk_FUN_1800604e0(SVar10);
      if (puVar8 == (undefined8 *)0x0) goto LAB_180032810;
      thunk_FUN_180001270(puVar8,*(undefined8 **)(param_1 + 0x38),
                          (ulonglong)*(uint *)(param_1 + 0x44) << 3);
      thunk_FUN_180060520(*(LPVOID *)(param_1 + 0x38));
      *(undefined8 **)(param_1 + 0x38) = puVar8;
      *(uint *)(param_1 + 0x44) = uVar12;
    }
    *(undefined8 **)(*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x40) * 8) =
         puVar7;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    bVar4 = true;
  }
  if (!bVar4) {
    return (longlong *)0x0;
  }
LAB_180032860:
  lVar15 = *(longlong *)(param_1 + 8);
  puVar1 = *(uint **)(param_1 + 0x10);
  local_80 = 0x100;
  local_78 = 1;
  auVar16 = thunk_FUN_1800604e0(0x100);
  local_90 = auVar16._0_8_;
  plVar13 = (longlong *)0x0;
  local_88 = local_90;
  uVar9 = FUN_1800406f8(param_2,auVar16._8_8_,param_3,lVar15,(ulonglong)*puVar1,
                        (longlong *)&local_90,in_x6,in_x7);
  puVar7 = local_90;
  if ((uVar9 & 1) != 0) {
    plVar13 = FUN_180055ed0(uVar9,(longlong)local_88 - (longlong)local_90,local_90);
  }
  thunk_FUN_180060520(puVar7);
  plVar11 = (longlong *)0x0;
  if (plVar13 != (longlong *)0x0) {
    puVar7 = (undefined8 *)FUN_1800604e0(0x30);
    if (puVar7 == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)0x0;
    }
    else {
      puVar7[5] = 0;
      puVar7[2] = uStack_68;
      puVar7[1] = local_70;
      puVar7[4] = uStack_58;
      puVar7[3] = uStack_60;
      *puVar7 = &PTR_FUN_180065968;
    }
    plVar11 = *(longlong **)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar5 * 8);
    iVar6 = *(int *)((longlong)plVar11 + 0xc);
    if ((int)plVar11[1] == iVar6) {
      uVar5 = iVar6 << 1;
      if (iVar6 == 0) {
        uVar5 = 0x10;
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = CONCAT44(0,uVar5);
      SVar10 = CONCAT44(0,uVar5) << 3;
      if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
        SVar10 = 0xffffffffffffffff;
      }
      puVar8 = (undefined8 *)thunk_FUN_1800604e0(SVar10);
      if (puVar8 == (undefined8 *)0x0) {
        return (longlong *)0x0;
      }
      thunk_FUN_180001270(puVar8,(undefined8 *)*plVar11,
                          (ulonglong)*(uint *)((longlong)plVar11 + 0xc) << 3);
      thunk_FUN_180060520((LPVOID)*plVar11);
      *plVar11 = (longlong)puVar8;
      *(uint *)((longlong)plVar11 + 0xc) = uVar5;
    }
    *(undefined8 **)(*plVar11 + (ulonglong)*(uint *)(plVar11 + 1) * 8) = puVar7;
    *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
    puVar7[5] = plVar13;
    plVar11 = plVar13;
  }
  return plVar11;
}

