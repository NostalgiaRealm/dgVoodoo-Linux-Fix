/*
 * FUN_1800bdf28 at 1800bdf28
 * undefined FUN_1800bdf28(void)
 * Address ranges: 1800bdf28-1800be217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800bdf28(longlong param_1,undefined8 param_2,longlong param_3,uint param_4,
                      longlong param_5)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  undefined8 local_8f0;
  ulonglong *local_8e8;
  longlong local_8e0;
  undefined8 local_8d8;
  longlong lStack_8d0;
  longlong local_8c8;
  undefined2 local_8c0 [1026];
  undefined1 auStack_bc [36];
  undefined1 auStack_98 [36];
  uint local_74;
  longlong local_70;
  longlong lStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  
  uVar4 = CONCAT44(0,param_4);
  uVar15 = 0;
  uVar12 = 0;
  if (param_4 != 0) {
    do {
      lVar11 = uVar12 * 4;
      uVar14 = uVar12 & 1;
      uVar13 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar13;
      uVar15 = ((ulonglong)*(uint *)(param_3 + lVar11) << (uVar14 << 5)) + uVar15;
    } while (uVar13 < param_4);
  }
  uVar17 = *(uint *)(param_1 + 0x10);
  uVar13 = 0;
  local_8f0 = param_2;
  if (uVar17 != 0) {
    uVar16 = uVar17;
    do {
      uVar2 = uVar16 + uVar13 >> 1;
      uVar12 = (ulonglong)uVar2;
      uVar14 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar12 * 0x18);
      if (uVar14 <= uVar15) {
        if (uVar15 <= uVar14) break;
        uVar13 = uVar2 + 1;
        uVar12 = (ulonglong)uVar13;
        uVar2 = uVar16;
      }
      uVar16 = uVar2;
    } while (uVar16 != uVar13);
    if ((((uint)uVar12 != uVar17) &&
        (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar12 * 0x18), *puVar1 == uVar15)) &&
       (puVar1 = puVar1 + 2, puVar1 != (ulonglong *)0x0)) {
      uVar12 = 0;
      uVar13 = *(uint *)((longlong *)*puVar1 + 1);
      if (uVar13 != 0) {
        lVar11 = *(longlong *)*puVar1;
        local_8e8 = puVar1;
        local_8e0 = param_5;
        do {
          puVar18 = (undefined8 *)(lVar11 + uVar12 * 0x888);
          uVar17 = (uint)uVar12;
          if ((*(uint *)((longlong)puVar18 + 0x864) == param_4) &&
             (iVar5 = func_0x00018021ccb0(param_3,puVar18[0x10d],uVar4 << 2), puVar1 = local_8e8,
             iVar5 == 0)) {
            *puVar18 = param_2;
            lVar11 = FUN_1800bec40(param_1 + 0x20,&local_8f0,lVar11 + uVar12 * 0x888);
            plVar8 = (longlong *)*puVar1;
            uVar13 = *(uint *)(plVar8 + 1);
            if (uVar17 < uVar13) {
              while (uVar16 = uVar17 + 1, uVar16 < uVar13) {
                thunk_FUN_1800013f0(*plVar8 + (ulonglong)uVar17 * 0x888,
                                    *plVar8 + (ulonglong)uVar16 * 0x888,0x888);
                uVar17 = uVar16;
                uVar13 = *(uint *)(plVar8 + 1);
              }
              *(uint *)(plVar8 + 1) = uVar13 - 1;
              return lVar11 + 8;
            }
            return lVar11 + 8;
          }
          uVar12 = (ulonglong)(uVar17 + 1);
          param_5 = local_8e0;
        } while (uVar17 + 1 < uVar13);
      }
    }
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar4;
  lVar11 = uVar4 << 2;
  if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
    lVar11 = -1;
  }
  lVar11 = thunk_FUN_1800ffaf8(lVar11);
  lVar6 = FUN_1800ffaf8(0x4aa4);
  if ((lVar11 == 0) || (lVar6 == 0)) {
    lVar7 = 0;
  }
  else {
    lVar7 = FUN_18000b498(*(undefined8 *)(param_1 + 0x18),param_3,param_5);
    if (lVar7 == 0) {
      lVar9 = 0;
    }
    else {
      thunk_FUN_1800013f0(lVar11,param_3,uVar4 << 2);
      thunk_FUN_1800013f0(lVar6,param_5,0x4aa4);
      plVar8 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x28);
      lVar9 = (**(code **)(*plVar8 + 0x108))(plVar8,lVar11,lVar6,0);
    }
    if (lVar9 != 0) {
      local_8c0[0] = 0xffff;
      local_60 = 0;
      local_8d8 = param_2;
      lStack_8d0 = lVar9;
      local_8c8 = lVar6;
      local_74 = param_4;
      local_70 = lVar11;
      lStack_68 = lVar7;
      uStack_58 = uVar15;
      uVar10 = func_0x000180109040(lVar9,param_5 + 0x44f,local_8c0,0x400);
      uVar10 = func_0x000180109040(uVar10,param_5 + 0x48f9,auStack_bc,0x10);
      func_0x000180109040(uVar10,param_5 + 0x4a0c,auStack_98);
      lVar9 = FUN_1800bec40(param_1 + 0x20,&local_8f0,&local_8d8);
      if (lVar9 + 8 != 0) {
        return lVar9 + 8;
      }
    }
  }
  FUN_1800ffb38(lVar7,0);
  thunk_FUN_1800ffb38(lVar11);
  FUN_1800ffb38(lVar6,0x4aa4);
  return 0;
}

