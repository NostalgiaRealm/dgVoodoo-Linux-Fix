/*
 * FUN_1800ef948 at 1800ef948
 * undefined FUN_1800ef948(void)
 * Address ranges: 1800ef948-1800efcdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800ef948(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  code *pcVar9;
  int iVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  longlong *local_d0;
  longlong *plStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78 [2];
  undefined8 local_70;
  ulonglong local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  param_4[1] = 0;
  *param_4 = 0;
  param_4[3] = 0;
  param_4[2] = 0;
  lVar17 = param_1[2];
  if (*(int *)(lVar17 + (ulonglong)*(uint *)(param_1 + 4) * 0x30 + 0x18) + 1U <=
      *(uint *)(param_1 + 5)) goto LAB_1800efc74;
  uVar5 = *(uint *)(param_1 + 3);
  uVar1 = *(uint *)(param_1 + 4) + 1;
  if (uVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x1800ef9ac);
    (*pcVar9)();
  }
  uVar6 = 0;
  if (uVar5 != 0) {
    uVar6 = uVar1 / uVar5;
  }
  uVar1 = uVar1 - uVar6 * uVar5;
  uVar16 = (ulonglong)uVar1;
  uVar11 = (**(code **)(**(longlong **)(lVar17 + uVar16 * 0x30 + 0x20) + 0x40))();
  if (*(ulonglong *)(lVar17 + uVar16 * 0x30 + 0x28) <= uVar11) {
    *(uint *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1[2] + uVar16 * 0x30 + 0x18) = 0;
    goto LAB_1800efc74;
  }
  local_e0 = *(undefined4 *)((longlong)param_1 + 0x24);
  uStack_dc = (undefined4)param_1[5];
  local_d8 = 0;
  plStack_c8 = (longlong *)0x0;
  local_d0 = (longlong *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  plVar12 = *(longlong **)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x20);
  iVar10 = (**(code **)(*plVar12 + 0x138))(plVar12,&local_e0,&DAT_180235750,&local_d0);
  if (iVar10 < 0) goto LAB_1800efc3c;
  local_a0 = 3;
  uStack_98 = 0;
  local_78[0] = 1;
  local_90 = 0;
  local_70 = 0;
  puVar2 = (undefined8 *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x20);
  local_48 = 0;
  local_68 = (ulonglong)((int)param_1[5] * ((*(uint *)((longlong)puVar2 + 0x14) & 1) << 2 | 8));
  uStack_60 = 0x1000100000001;
  local_58 = 0x100000000;
  uStack_50 = 0x100000000;
  plVar12 = (longlong *)*puVar2;
  iVar10 = (**(code **)(*plVar12 + 0xd8))
                     (plVar12,&local_a0,0,local_78,0x400,0,&DAT_18022eb58,&plStack_c8);
  if (iVar10 < 0) {
LAB_1800efc2c:
    (**(code **)(*local_d0 + 0x10))();
LAB_1800efc3c:
    FUN_1800cd230(s__dgVoodoo__D3D12_Core__FATAL_ERR_180235040,s_a_query_ring_buffer_180235738);
    (*__imp_KERNEL32_dll_DebugBreak)();
    return 0;
  }
  local_88 = 0;
  uStack_80 = 0;
  (**(code **)(*plStack_c8 + 0x40))(plStack_c8,0,&local_88,&uStack_c0);
  iVar10 = (int)param_1[3];
  iVar4 = *(int *)((longlong)param_1 + 0x1c);
  if (iVar10 == 0) {
    if (iVar10 == iVar4) {
      uVar1 = iVar4 << 1;
      if (iVar4 == 0) {
        uVar1 = 0x10;
      }
      lVar17 = CONCAT44(0,uVar1) * 0x30;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = CONCAT44(0,uVar1);
      if (SUB168(auVar8 * ZEXT816(0x30),8) != 0) {
        lVar17 = -1;
      }
      lVar17 = thunk_FUN_1800ffaf8(lVar17);
      if (lVar17 == 0) goto LAB_1800efc1c;
      thunk_FUN_1800013f0(lVar17,param_1[2],(ulonglong)*(uint *)((longlong)param_1 + 0x1c) * 0x30);
      thunk_FUN_1800ffb38(param_1[2]);
      param_1[2] = lVar17;
      *(uint *)((longlong)param_1 + 0x1c) = uVar1;
    }
    uVar1 = *(uint *)(param_1 + 3);
  }
  else {
    lVar17 = param_1[4];
    if (iVar10 == iVar4) {
      uVar1 = iVar4 << 1;
      if (iVar4 == 0) {
        uVar1 = 0x10;
      }
      lVar14 = CONCAT44(0,uVar1) * 0x30;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = CONCAT44(0,uVar1);
      if (SUB168(auVar7 * ZEXT816(0x30),8) != 0) {
        lVar14 = -1;
      }
      lVar14 = thunk_FUN_1800ffaf8(lVar14);
      if (lVar14 == 0) {
LAB_1800efc1c:
        (**(code **)(*plStack_c8 + 0x10))();
        goto LAB_1800efc2c;
      }
      thunk_FUN_1800013f0(lVar14,param_1[2],(ulonglong)*(uint *)((longlong)param_1 + 0x1c) * 0x30);
      thunk_FUN_1800ffb38(param_1[2]);
      param_1[2] = lVar14;
      *(uint *)((longlong)param_1 + 0x1c) = uVar1;
    }
    uVar1 = (int)lVar17 + 1;
    uVar11 = (ulonglong)*(uint *)(param_1 + 3);
    while (uVar1 < (uint)uVar11) {
      uVar16 = (ulonglong)((uint)uVar11 - 1);
      puVar2 = (undefined8 *)(param_1[2] + uVar11 * 0x30);
      puVar3 = (undefined8 *)(param_1[2] + uVar16 * 0x30);
      uVar20 = *puVar3;
      uVar19 = puVar3[3];
      uVar18 = puVar3[2];
      puVar2[1] = puVar3[1];
      *puVar2 = uVar20;
      puVar2[3] = uVar19;
      puVar2[2] = uVar18;
      uVar18 = puVar3[4];
      puVar2[5] = puVar3[5];
      puVar2[4] = uVar18;
      uVar11 = uVar16;
    }
  }
  puVar2 = (undefined8 *)(param_1[2] + (ulonglong)uVar1 * 0x30);
  puVar2[1] = plStack_c8;
  *puVar2 = local_d0;
  puVar2[3] = uStack_b8;
  puVar2[2] = uStack_c0;
  puVar2[5] = uStack_a8;
  puVar2[4] = local_b0;
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
LAB_1800efc74:
  lVar15 = param_1[2];
  lVar13 = (ulonglong)*(uint *)(param_1 + 4) * 0x30;
  lVar17 = lVar13 + 0x18;
  lVar14 = lVar13 + lVar15;
  *param_4 = *(undefined8 *)(lVar13 + lVar15);
  param_4[1] = *(undefined8 *)(lVar14 + 8);
  *(undefined4 *)(param_4 + 2) = *(undefined4 *)(lVar17 + lVar15);
  param_4[3] = *(longlong *)(lVar14 + 0x10) + (ulonglong)*(uint *)(lVar17 + lVar15) * 8;
  iVar10 = *(int *)(lVar17 + lVar15);
  *(undefined8 *)(lVar14 + 0x20) = param_2;
  *(undefined8 *)(lVar14 + 0x28) = param_3;
  *(int *)(lVar17 + lVar15) = iVar10 + 1;
  return 1;
}

