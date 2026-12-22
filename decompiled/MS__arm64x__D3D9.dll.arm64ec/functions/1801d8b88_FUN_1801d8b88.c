/*
 * FUN_1801d8b88 at 1801d8b88
 * undefined FUN_1801d8b88(void)
 * Address ranges: 1801d8b88-1801d8f2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801d8b88(longlong param_1)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar6;
  ulonglong uVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  longlong lVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 local_a0 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar4 = FUN_1801012d0(param_1 + 0xac);
  if (iVar4 + *(int *)(param_1 + 0xa8) != 0) {
    return;
  }
  if (((*(uint *)(*(longlong *)(param_1 + 0xb8) + 0xe78) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    uVar5 = extraout_x1;
  }
  else {
    bVar2 = true;
    iVar4 = thunk_FUN_18021cdc4(DAT_1802516c0);
    uVar5 = extraout_x1_00;
    if (iVar4 == 0) {
      FUN_180105a30();
      uVar5 = extraout_x1_01;
    }
  }
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if ((*(longlong *)(param_1 + 0xd0) != 0) || (*(longlong *)(param_1 + 200) != 0)) {
    lVar8 = *(longlong *)(param_1 + 0xb8);
    bVar1 = false;
    uVar7 = 0;
    uVar6 = *(undefined8 *)(lVar8 + 0x50);
    do {
      if (bVar1) break;
      local_a0[uVar7] = *(undefined8 *)(lVar8 + 0x30 + uVar7 * 8);
      if (param_1 == *(longlong *)(lVar8 + 0xc460 + uVar7 * 8)) {
        bVar1 = true;
        *(undefined8 *)(lVar8 + 0xc460 + uVar7 * 8) = 0;
        local_a0[uVar7] = 0;
      }
      uVar10 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar10;
    } while (uVar10 < 4);
    if (param_1 == *(longlong *)(lVar8 + 0xc480)) {
      *(undefined8 *)(lVar8 + 0xc480) = 0;
      uVar6 = 0;
    }
    else if (!bVar1) goto LAB_1801d8dc8;
    if (*(longlong *)(lVar8 + 0xc460) == 0) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_a0[0] = 0;
      local_a0[1] = 0;
      uVar5 = (*(code *)puVar3)(0x18021e000,*(undefined8 *)(lVar8 + 0x28),uVar5,uVar6);
      (*extraout_x11_00)(uVar5,4,1,&local_80,local_a0);
    }
    else {
      FUN_18011d740(lVar8,local_a0,uVar6,0);
    }
    goto LAB_1801d8dc8;
  }
  lVar8 = *(longlong *)(param_1 + 0xb8);
  bVar1 = false;
  uVar7 = 0;
  uVar6 = *(undefined8 *)(lVar8 + 0x50);
  do {
    if (bVar1) break;
    local_a0[uVar7] = *(undefined8 *)(lVar8 + 0x30 + uVar7 * 8);
    if (param_1 == *(longlong *)(lVar8 + 0xc460 + uVar7 * 8)) {
      *(undefined8 *)(lVar8 + 0xc460 + uVar7 * 8) = 0;
      local_a0[uVar7] = 0;
      bVar1 = true;
    }
    uVar10 = (int)uVar7 + 1;
    uVar7 = (ulonglong)uVar10;
  } while (uVar10 < 4);
  if (param_1 == *(longlong *)(lVar8 + 0xc480)) {
    *(undefined8 *)(lVar8 + 0xc480) = 0;
    uVar6 = 0;
LAB_1801d8c94:
    if (*(longlong *)(lVar8 + 0xc460) == 0) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_a0[0] = 0;
      local_a0[1] = 0;
      uVar5 = (*(code *)puVar3)(0x18021e000,*(undefined8 *)(lVar8 + 0x28),uVar5,uVar6);
      (*extraout_x11)(uVar5,4,1,&local_80,local_a0);
    }
    else {
      FUN_18011d740(lVar8,local_a0,uVar6,0);
    }
  }
  else if (bVar1) goto LAB_1801d8c94;
  FUN_18010a170(lVar8,param_1);
LAB_1801d8dc8:
  puVar9 = *(undefined8 **)(param_1 + 8);
  iVar4 = *(int *)((longlong)puVar9 + 0x104) + -1;
  *(int *)((longlong)puVar9 + 0x104) = iVar4;
  if (iVar4 == 0) {
    uVar10 = 0;
    if (*(int *)(puVar9 + 0x10) != 0) {
      do {
        (*(code *)puVar3)();
        (*extraout_x11_01)();
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(puVar9 + 0x10));
    }
    FUN_18021c0c0(puVar9[0xf]);
    puVar9[0xf] = 0;
    puVar9[0x10] = 0;
    if ((*(uint *)(puVar9 + 9) >> 3 & 1) == 0) {
      FUN_180131c88(puVar9,puVar9[0x1f],*(int *)(puVar9 + 3) * 0x40 + 0xfffU & 0xfffff000);
    }
    if (puVar9[0x17] != 0) {
      thunk_FUN_18021d968();
      puVar9[0x17] = 0;
      puVar9[0x1c] = 0;
    }
    if (((*(int *)((longlong)puVar9 + 0x94) == 0) && (*(int *)(puVar9 + 0x13) == 0)) &&
       (puVar9[0xe] != 0)) {
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_02)();
    }
    if (puVar9[0x1f] - 1 < 0xfffffffffffffffe) {
      thunk_FUN_18021cf04();
    }
    puVar9[0x1f] = 0xffffffffffffffff;
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = &PTR_D3DPERF_GetStatus_native_1802238f0;
      FUN_18021c0c0(puVar9[0xf]);
      FUN_18021c0c0(puVar9,0x108);
    }
  }
  *(undefined8 *)(param_1 + 8) = 0;
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_18021c210(*(undefined8 *)(*(longlong *)(param_1 + 0x40) + -8));
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  if (param_1 != 0) {
    FUN_1801d8b38(param_1);
    FUN_18021c0c0(param_1,0xd8);
  }
  if (bVar2) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return;
}

