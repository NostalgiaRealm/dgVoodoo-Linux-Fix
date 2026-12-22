/*
 * FUN_1800ef5f8 at 1800ef5f8
 * undefined FUN_1800ef5f8(void)
 * Address ranges: 1800ef5f8-1800ef877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800ef5f8(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  longlong *local_b0;
  longlong *plStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58 [2];
  undefined8 local_50;
  ulonglong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  
  local_b8 = 0;
  local_c0 = *(undefined4 *)((longlong)param_1 + 0x24);
  uStack_bc = (undefined4)param_1[5];
  plStack_a8 = (longlong *)0x0;
  local_b0 = (longlong *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  plVar8 = *(longlong **)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x20);
  iVar7 = (**(code **)(*plVar8 + 0x138))(plVar8,&local_c0,&DAT_180235750,&local_b0);
  if (iVar7 < 0) {
    return 0;
  }
  local_80 = 3;
  uStack_78 = 0;
  local_58[0] = 1;
  local_70 = 0;
  local_50 = 0;
  puVar1 = (undefined8 *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x20);
  local_28 = 0;
  local_48 = (ulonglong)((int)param_1[5] * ((*(uint *)((longlong)puVar1 + 0x14) & 1) << 2 | 8));
  uStack_40 = 0x1000100000001;
  local_38 = 0x100000000;
  uStack_30 = 0x100000000;
  plVar8 = (longlong *)*puVar1;
  iVar7 = (**(code **)(*plVar8 + 0xd8))
                    (plVar8,&local_80,0,local_58,0x400,0,&DAT_18022eb58,&plStack_a8);
  if (iVar7 < 0) goto LAB_1800ef854;
  local_68 = 0;
  uStack_60 = 0;
  (**(code **)(*plStack_a8 + 0x40))(plStack_a8,0,&local_68,&uStack_a0);
  iVar7 = (int)param_1[3];
  iVar3 = *(int *)((longlong)param_1 + 0x1c);
  if (iVar7 == 0) {
    if (iVar7 == iVar3) {
      uVar4 = iVar3 << 1;
      if (iVar3 == 0) {
        uVar4 = 0x10;
      }
      lVar11 = CONCAT44(0,uVar4) * 0x30;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = CONCAT44(0,uVar4);
      if (SUB168(auVar6 * ZEXT816(0x30),8) != 0) {
        lVar11 = -1;
      }
      lVar11 = thunk_FUN_1800ffaf8(lVar11);
      if (lVar11 == 0) goto LAB_1800ef844;
      thunk_FUN_1800013f0(lVar11,param_1[2],(ulonglong)*(uint *)((longlong)param_1 + 0x1c) * 0x30);
      thunk_FUN_1800ffb38(param_1[2]);
      param_1[2] = lVar11;
      *(uint *)((longlong)param_1 + 0x1c) = uVar4;
    }
    uVar4 = *(uint *)(param_1 + 3);
  }
  else {
    lVar11 = param_1[4];
    if (iVar7 == iVar3) {
      uVar4 = iVar3 << 1;
      if (iVar3 == 0) {
        uVar4 = 0x10;
      }
      lVar10 = CONCAT44(0,uVar4) * 0x30;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = CONCAT44(0,uVar4);
      if (SUB168(auVar5 * ZEXT816(0x30),8) != 0) {
        lVar10 = -1;
      }
      lVar10 = thunk_FUN_1800ffaf8(lVar10);
      if (lVar10 == 0) {
LAB_1800ef844:
        (**(code **)(*plStack_a8 + 0x10))();
LAB_1800ef854:
        (**(code **)(*local_b0 + 0x10))();
        return 0;
      }
      thunk_FUN_1800013f0(lVar10,param_1[2],(ulonglong)*(uint *)((longlong)param_1 + 0x1c) * 0x30);
      thunk_FUN_1800ffb38(param_1[2]);
      param_1[2] = lVar10;
      *(uint *)((longlong)param_1 + 0x1c) = uVar4;
    }
    uVar4 = (int)lVar11 + 1;
    uVar9 = (ulonglong)*(uint *)(param_1 + 3);
    while (uVar4 < (uint)uVar9) {
      uVar12 = (ulonglong)((uint)uVar9 - 1);
      puVar1 = (undefined8 *)(param_1[2] + uVar9 * 0x30);
      puVar2 = (undefined8 *)(param_1[2] + uVar12 * 0x30);
      uVar15 = *puVar2;
      uVar14 = puVar2[3];
      uVar13 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar15;
      puVar1[3] = uVar14;
      puVar1[2] = uVar13;
      uVar13 = puVar2[4];
      puVar1[5] = puVar2[5];
      puVar1[4] = uVar13;
      uVar9 = uVar12;
    }
  }
  puVar1 = (undefined8 *)(param_1[2] + (ulonglong)uVar4 * 0x30);
  puVar1[1] = plStack_a8;
  *puVar1 = local_b0;
  puVar1[3] = uStack_98;
  puVar1[2] = uStack_a0;
  puVar1[5] = uStack_88;
  puVar1[4] = local_90;
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  return 1;
}

