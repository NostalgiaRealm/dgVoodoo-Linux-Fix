/*
 * FUN_1800f9798 at 1800f9798
 * undefined FUN_1800f9798(void)
 * Address ranges: 1800f9798-1800f9ae7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800f9798(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  uVar12 = 0;
  uVar1 = ((ulonglong)*(uint *)(param_2 + 2) |
          param_2[1] + (longlong)*(int *)((longlong)param_2 + 0x14) << 0x20) + *param_2;
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar9 = uVar4;
    do {
      uVar5 = uVar9 + uVar8 >> 1;
      uVar12 = (ulonglong)uVar5;
      uVar11 = *(ulonglong *)(*param_1 + uVar12 * 0x28);
      if (uVar11 <= uVar1) {
        if (uVar1 <= uVar11) break;
        uVar8 = uVar5 + 1;
        uVar12 = (ulonglong)uVar8;
        uVar5 = uVar9;
      }
      uVar9 = uVar5;
    } while (uVar9 != uVar8);
  }
  if (((uint)uVar12 == uVar4) ||
     (lVar13 = *param_1, *(ulonglong *)(lVar13 + uVar12 * 0x28) != uVar1)) {
    if (uVar4 == *(uint *)(param_1 + 1)) {
      uVar11 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
      lVar13 = uVar11 * 0x28;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar11;
      if (SUB168(auVar6 * ZEXT816(0x28),8) != 0) {
        lVar13 = -1;
      }
      lVar13 = thunk_FUN_1800ffaf8(lVar13);
      if (lVar13 != 0) {
        uVar11 = 0;
        if ((int)param_1[1] != 0) {
          do {
            uVar8 = (int)uVar11 + 1;
            puVar2 = (undefined8 *)(*param_1 + uVar11 * 0x28);
            puVar3 = (undefined8 *)(lVar13 + uVar11 * 0x28);
            uVar18 = *puVar2;
            uVar17 = puVar2[3];
            uVar16 = puVar2[2];
            puVar3[1] = puVar2[1];
            *puVar3 = uVar18;
            puVar3[3] = uVar17;
            puVar3[2] = uVar16;
            puVar3[4] = puVar2[4];
            uVar11 = (ulonglong)uVar8;
          } while (uVar8 < *(uint *)(param_1 + 1));
        }
        thunk_FUN_1800ffb38(*param_1);
        *param_1 = lVar13;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar11 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
    while ((uint)uVar12 < (uint)uVar11) {
      uVar10 = (ulonglong)((uint)uVar11 - 1);
      puVar2 = (undefined8 *)(*param_1 + uVar11 * 0x28);
      puVar3 = (undefined8 *)(*param_1 + uVar10 * 0x28);
      uVar18 = *puVar3;
      uVar17 = puVar3[3];
      uVar16 = puVar3[2];
      puVar2[1] = puVar3[1];
      *puVar2 = uVar18;
      puVar2[3] = uVar17;
      puVar2[2] = uVar16;
      puVar2[4] = puVar3[4];
      uVar11 = uVar10;
    }
    *(ulonglong *)(*param_1 + uVar12 * 0x28) = uVar1;
    lVar15 = *param_2;
    lVar13 = *param_1 + uVar12 * 0x28;
    *(longlong *)(lVar13 + 0x10) = param_2[1];
    *(longlong *)(lVar13 + 8) = lVar15;
    *(longlong *)(lVar13 + 0x18) = param_2[2];
    local_68 = *param_2;
    if ((longlong *)param_2[1] == (longlong *)0x0) {
      local_60 = 0;
    }
    else {
      local_60 = (**(code **)(*(longlong *)param_2[1] + 0x18))();
    }
    if ((longlong *)param_2[1] == (longlong *)0x0) {
      local_58 = 0;
    }
    else {
      local_58 = (**(code **)(*(longlong *)param_2[1] + 0x20))();
    }
    local_50 = (undefined4)param_2[2];
    local_38 = *(undefined4 *)((longlong)param_2 + 0x14);
    local_48 = 0;
    uStack_40 = 0;
    local_70 = 0;
    plVar14 = *(longlong **)(param_1[3] + (ulonglong)*(uint *)(param_1 + 4) * 0x20);
    (**(code **)(*plVar14 + 0x58))(plVar14,&local_68,&DAT_1802355e0,&local_70);
    *(undefined8 *)(*param_1 + uVar12 * 0x28 + 0x20) = local_70;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  else {
    iVar7 = func_0x00018021ccb0(param_2,lVar13 + uVar12 * 0x28 + 8,0x18);
    if (iVar7 != 0) {
      plVar14 = *(longlong **)(lVar13 + uVar12 * 0x28 + 0x20);
      FUN_1800ecbf0(param_1[2],plVar14,0,1);
      (**(code **)(*plVar14 + 0x10))(plVar14);
      *(ulonglong *)(*param_1 + uVar12 * 0x28) = uVar1;
      lVar15 = *param_2;
      lVar13 = *param_1 + uVar12 * 0x28;
      *(longlong *)(lVar13 + 0x10) = param_2[1];
      *(longlong *)(lVar13 + 8) = lVar15;
      *(longlong *)(lVar13 + 0x18) = param_2[2];
      local_68 = *param_2;
      if ((longlong *)param_2[1] == (longlong *)0x0) {
        local_60 = 0;
      }
      else {
        local_60 = (**(code **)(*(longlong *)param_2[1] + 0x18))();
      }
      if ((longlong *)param_2[1] == (longlong *)0x0) {
        local_58 = 0;
      }
      else {
        local_58 = (**(code **)(*(longlong *)param_2[1] + 0x20))();
      }
      local_50 = (undefined4)param_2[2];
      local_38 = *(undefined4 *)((longlong)param_2 + 0x14);
      local_48 = 0;
      uStack_40 = 0;
      local_70 = 0;
      plVar14 = *(longlong **)(param_1[3] + (ulonglong)*(uint *)(param_1 + 4) * 0x20);
      (**(code **)(*plVar14 + 0x58))(plVar14,&local_68,&DAT_1802355e0,&local_70);
      *(undefined8 *)(*param_1 + uVar12 * 0x28 + 0x20) = local_70;
    }
  }
  return *(undefined8 *)(*param_1 + uVar12 * 0x28 + 0x20);
}

