/*
 * FUN_1800ea2d4 at 1800ea2d4
 * undefined8 __fastcall FUN_1800ea2d4(longlong * param_1)
 * Address ranges: 1800ea2d4-1800ea565
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x0001800ea4cb) */

ulonglong FUN_1800ea2d4(longlong *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  byte bVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar13;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  longlong *local_c8;
  longlong *plStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_48;
  undefined8 local_40;
  ulonglong uVar12;
  
  local_d8 = *(undefined4 *)((longlong)param_1 + 0x24);
  local_d4 = (undefined4)param_1[5];
  local_d0 = 0;
  local_c8 = (longlong *)0x0;
  plStack_c0 = (longlong *)0x0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  plVar3 = *(longlong **)((ulonglong)*(uint *)(param_1 + 1) * 0x20 + *param_1);
  iVar7 = (**(code **)(*plVar3 + 0x138))(plVar3,&local_d8,&DAT_1801053f0);
  uVar10 = 0;
  if (iVar7 < 0) goto LAB_1800ea552;
  local_98 = 3;
  local_90 = 0;
  local_88 = 0;
  local_80[0] = 1;
  local_78 = 0;
  local_68 = 1;
  local_64 = 0x10001;
  local_70 = (ulonglong)
             (((*(uint *)((ulonglong)*(uint *)(param_1 + 1) * 0x20 + 0x14 + *param_1) & 1) << 2 | 8)
             * (int)param_1[5]);
  local_5c = 1;
  local_54 = 1;
  bVar6 = FUN_1800e03c4(*param_1,(ulonglong)*(uint *)(param_1 + 1),&local_98,0,local_80,0x400,0,
                        in_stack_ffffffffffffff10,&plStack_c0);
  if (bVar6 == 0) {
LAB_1800ea548:
    uVar10 = (**(code **)(*local_c8 + 0x10))();
LAB_1800ea552:
    return uVar10 & 0xffffffffffffff00;
  }
  local_48 = 0;
  local_40 = 0;
  (**(code **)(*plStack_c0 + 0x40))(plStack_c0,0,&local_48,&local_b8);
  iVar7 = *(int *)((longlong)param_1 + 0x1c);
  if ((int)param_1[3] == 0) {
    lVar9 = 0;
    if (iVar7 == 0) {
      puVar8 = (undefined8 *)thunk_FUN_1800f9ccc(0x300);
      if (puVar8 == (undefined8 *)0x0) goto LAB_1800ea53e;
      FUN_1800fa6b0(puVar8,(undefined8 *)param_1[2],
                    (ulonglong)*(uint *)((longlong)param_1 + 0x1c) * 0x30);
      lVar9 = FUN_1800f9cf0((LPVOID)param_1[2]);
      param_1[2] = (longlong)puVar8;
      *(undefined4 *)((longlong)param_1 + 0x1c) = 0x10;
    }
    uVar10 = (ulonglong)*(uint *)(param_1 + 3);
    lVar4 = param_1[2];
    puVar8 = (undefined8 *)(lVar4 + uVar10 * 0x30);
    *puVar8 = local_c8;
    puVar8[1] = plStack_c0;
    puVar8 = (undefined8 *)(lVar4 + 0x10 + uVar10 * 0x30);
    *puVar8 = local_b8;
    puVar8[1] = uStack_b0;
    puVar8 = (undefined8 *)(lVar4 + 0x20 + uVar10 * 0x30);
    *puVar8 = local_a8;
    puVar8[1] = uStack_a0;
    goto LAB_1800ea535;
  }
  lVar9 = param_1[4];
  if ((int)param_1[3] == iVar7) {
    uVar1 = 0x10;
    if (iVar7 != 0) {
      uVar1 = iVar7 * 2;
    }
    puVar8 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar1 * 0x30);
    if (puVar8 == (undefined8 *)0x0) {
LAB_1800ea53e:
      (**(code **)(*plStack_c0 + 0x10))();
      goto LAB_1800ea548;
    }
    FUN_1800fa6b0(puVar8,(undefined8 *)param_1[2],
                  (ulonglong)*(uint *)((longlong)param_1 + 0x1c) * 0x30);
    FUN_1800f9cf0((LPVOID)param_1[2]);
    param_1[2] = (longlong)puVar8;
    *(uint *)((longlong)param_1 + 0x1c) = uVar1;
  }
  uVar11 = *(uint *)(param_1 + 3);
  uVar1 = (int)lVar9 + 1;
  uVar13 = (ulonglong)uVar1;
  uVar10 = (ulonglong)uVar11;
  while (uVar1 < uVar11) {
    lVar9 = param_1[2];
    uVar11 = (int)uVar10 - 1;
    uVar12 = (ulonglong)uVar11;
    puVar8 = (undefined8 *)(lVar9 + uVar12 * 0x30);
    uVar5 = puVar8[1];
    puVar2 = (undefined8 *)(lVar9 + uVar10 * 0x30);
    *puVar2 = *puVar8;
    puVar2[1] = uVar5;
    puVar8 = (undefined8 *)(lVar9 + 0x10 + uVar12 * 0x30);
    uVar5 = puVar8[1];
    puVar2 = (undefined8 *)(lVar9 + 0x10 + uVar10 * 0x30);
    *puVar2 = *puVar8;
    puVar2[1] = uVar5;
    puVar8 = (undefined8 *)(lVar9 + 0x20 + uVar12 * 0x30);
    uVar5 = puVar8[1];
    puVar2 = (undefined8 *)(lVar9 + 0x20 + uVar10 * 0x30);
    *puVar2 = *puVar8;
    puVar2[1] = uVar5;
    uVar10 = uVar12;
  }
  lVar9 = param_1[2];
  puVar8 = (undefined8 *)(lVar9 + uVar13 * 0x30);
  *puVar8 = local_c8;
  puVar8[1] = plStack_c0;
  puVar8 = (undefined8 *)(lVar9 + 0x10 + uVar13 * 0x30);
  *puVar8 = local_b8;
  puVar8[1] = uStack_b0;
  puVar8 = (undefined8 *)(lVar9 + 0x20 + uVar13 * 0x30);
  *puVar8 = local_a8;
  puVar8[1] = uStack_a0;
LAB_1800ea535:
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  return CONCAT71((int7)((ulonglong)lVar9 >> 8),1);
}

