/*
 * FUN_18005dfd8 at 18005dfd8
 * undefined8 __cdecl FUN_18005dfd8(longlong * param_1, byte * param_2)
 * Address ranges: 18005dfd8-18005e327
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18005dfd8(longlong *param_1,byte *param_2)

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
  SIZE_T SVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  uVar13 = 0;
  uVar1 = ((ulonglong)*(uint *)(param_2 + 0x10) |
          *(longlong *)(param_2 + 8) + (longlong)*(int *)(param_2 + 0x14) << 0x20) +
          *(longlong *)param_2;
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar9 = uVar4;
    do {
      uVar5 = uVar9 + uVar8 >> 1;
      uVar13 = (ulonglong)uVar5;
      uVar12 = *(ulonglong *)(*param_1 + uVar13 * 0x28);
      if (uVar12 <= uVar1) {
        if (uVar1 <= uVar12) break;
        uVar8 = uVar5 + 1;
        uVar13 = (ulonglong)uVar8;
        uVar5 = uVar9;
      }
      uVar9 = uVar5;
    } while (uVar9 != uVar8);
  }
  if (((uint)uVar13 == uVar4) ||
     (lVar14 = *param_1, *(ulonglong *)(lVar14 + uVar13 * 0x28) != uVar1)) {
    if (uVar4 == *(uint *)(param_1 + 1)) {
      uVar12 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
      SVar10 = uVar12 * 0x28;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar12;
      if (SUB168(auVar6 * ZEXT816(0x28),8) != 0) {
        SVar10 = 0xffffffffffffffff;
      }
      lVar14 = thunk_FUN_1800631e0(SVar10);
      if (lVar14 != 0) {
        uVar12 = 0;
        if ((int)param_1[1] != 0) {
          do {
            uVar8 = (int)uVar12 + 1;
            puVar2 = (undefined8 *)(*param_1 + uVar12 * 0x28);
            puVar3 = (undefined8 *)(lVar14 + uVar12 * 0x28);
            uVar18 = *puVar2;
            uVar17 = puVar2[3];
            uVar16 = puVar2[2];
            puVar3[1] = puVar2[1];
            *puVar3 = uVar18;
            puVar3[3] = uVar17;
            puVar3[2] = uVar16;
            puVar3[4] = puVar2[4];
            uVar12 = (ulonglong)uVar8;
          } while (uVar8 < *(uint *)(param_1 + 1));
        }
        thunk_FUN_180063220((LPVOID)*param_1);
        *param_1 = lVar14;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar12 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
    while ((uint)uVar13 < (uint)uVar12) {
      uVar11 = (ulonglong)((uint)uVar12 - 1);
      puVar2 = (undefined8 *)(*param_1 + uVar12 * 0x28);
      puVar3 = (undefined8 *)(*param_1 + uVar11 * 0x28);
      uVar18 = *puVar3;
      uVar17 = puVar3[3];
      uVar16 = puVar3[2];
      puVar2[1] = puVar3[1];
      *puVar2 = uVar18;
      puVar2[3] = uVar17;
      puVar2[2] = uVar16;
      puVar2[4] = puVar3[4];
      uVar12 = uVar11;
    }
    *(ulonglong *)(*param_1 + uVar13 * 0x28) = uVar1;
    uVar16 = *(undefined8 *)param_2;
    lVar14 = *param_1 + uVar13 * 0x28;
    *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(lVar14 + 8) = uVar16;
    *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(param_2 + 0x10);
    local_68 = *(undefined8 *)param_2;
    if (*(longlong **)(param_2 + 8) == (longlong *)0x0) {
      local_60 = 0;
    }
    else {
      local_60 = (**(code **)(**(longlong **)(param_2 + 8) + 0x18))();
    }
    if (*(longlong **)(param_2 + 8) == (longlong *)0x0) {
      local_58 = 0;
    }
    else {
      local_58 = (**(code **)(**(longlong **)(param_2 + 8) + 0x20))();
    }
    local_50 = *(undefined4 *)(param_2 + 0x10);
    local_38 = *(undefined4 *)(param_2 + 0x14);
    local_48 = 0;
    uStack_40 = 0;
    local_70 = 0;
    plVar15 = *(longlong **)(param_1[3] + (ulonglong)*(uint *)(param_1 + 4) * 0x20);
    (**(code **)(*plVar15 + 0x58))(plVar15,&local_68,&DAT_180068008,&local_70);
    *(undefined8 *)(*param_1 + uVar13 * 0x28 + 0x20) = local_70;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  else {
    iVar7 = FUN_180063d68(param_2,(byte *)(lVar14 + uVar13 * 0x28 + 8),0x18);
    if (iVar7 != 0) {
      plVar15 = *(longlong **)(lVar14 + uVar13 * 0x28 + 0x20);
      FUN_180047cf0(param_1[2],(ulonglong)plVar15,(undefined *)0x0,1);
      (**(code **)(*plVar15 + 0x10))(plVar15);
      *(ulonglong *)(*param_1 + uVar13 * 0x28) = uVar1;
      uVar16 = *(undefined8 *)param_2;
      lVar14 = *param_1 + uVar13 * 0x28;
      *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(lVar14 + 8) = uVar16;
      *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(param_2 + 0x10);
      local_68 = *(undefined8 *)param_2;
      if (*(longlong **)(param_2 + 8) == (longlong *)0x0) {
        local_60 = 0;
      }
      else {
        local_60 = (**(code **)(**(longlong **)(param_2 + 8) + 0x18))();
      }
      if (*(longlong **)(param_2 + 8) == (longlong *)0x0) {
        local_58 = 0;
      }
      else {
        local_58 = (**(code **)(**(longlong **)(param_2 + 8) + 0x20))();
      }
      local_50 = *(undefined4 *)(param_2 + 0x10);
      local_38 = *(undefined4 *)(param_2 + 0x14);
      local_48 = 0;
      uStack_40 = 0;
      local_70 = 0;
      plVar15 = *(longlong **)(param_1[3] + (ulonglong)*(uint *)(param_1 + 4) * 0x20);
      (**(code **)(*plVar15 + 0x58))(plVar15,&local_68,&DAT_180068008,&local_70);
      *(undefined8 *)(*param_1 + uVar13 * 0x28 + 0x20) = local_70;
    }
  }
  return *(undefined8 *)(*param_1 + uVar13 * 0x28 + 0x20);
}

