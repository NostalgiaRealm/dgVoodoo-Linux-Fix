/*
 * FUN_101403b0 at 101403b0
 * undefined FUN_101403b0(void)
 * Address ranges: 101403b0-101407df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_101403b0(int param_1,int param_2,undefined4 param_3,longlong param_4,longlong *param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  longlong *plVar6;
  longlong *plVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  char *local_c0;
  char *local_bc;
  uint local_a0 [2];
  uint local_98 [2];
  code *local_90;
  longlong *local_8c;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  longlong local_50;
  
  puVar1 = (uint *)(param_1 + 0x18);
  param_5[1] = 0;
  *param_5 = 0;
  puVar2 = (uint *)(param_1 + 0xc);
  param_5[2] = 0;
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_8c = param_5;
  local_88 = param_3;
  local_50 = param_4;
  if ((uint)(*(int *)(*puVar2 + *puVar1 * 0x20 + 0x10) + param_2) <= *(uint *)(param_1 + 0x24))
  goto LAB_1014072c;
  puVar3 = (uint *)(param_1 + 0x10);
  uVar14 = *puVar3;
  local_a0[0] = *puVar1 + 1;
  if (uVar14 == 0) {
                    /* WARNING: Does not return */
    uVar9 = SoftwareBreakpoint(0xf004,0x10140434);
    (*(code *)uVar9)();
  }
  uVar16 = 0;
  if (uVar14 != 0) {
    uVar16 = local_a0[0] / uVar14;
  }
  local_a0[0] = local_a0[0] - uVar16 * uVar14;
  local_98[0] = *puVar2 + local_a0[0] * 0x20;
  local_90 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar15 = (*extraout_w11)(uVar10);
  if (*(ulonglong *)(local_98[0] + 0x18) <= uVar15) {
    *puVar1 = local_a0[0];
    *(undefined4 *)(*puVar2 + local_a0[0] * 0x20 + 0x10) = 0;
    goto LAB_1014072c;
  }
  local_60 = *(undefined4 *)(param_1 + 0x1c);
  uStack_5c = *(uint *)(param_1 + 0x24);
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_58 = *(undefined4 *)(param_1 + 0x20);
  uStack_54 = 0;
  uVar10 = (*pcVar8)();
  iVar11 = (*extraout_w11_00)(uVar10,&local_60,&DAT_1018ab50,(int)&uStack_78 + 4);
  if (iVar11 < 0) goto LAB_101406dc;
  uVar10 = (*pcVar8)();
  puVar12 = (undefined8 *)(*extraout_w11_01)(uVar10,local_98);
  local_80 = *puVar12;
  uVar10 = (*pcVar8)();
  puVar13 = (undefined4 *)(*extraout_w11_02)(uVar10,local_a0);
  puVar4 = (uint *)(param_1 + 0x14);
  uStack_78 = CONCAT44(uStack_78._4_4_,*puVar13);
  uVar14 = *puVar4;
  if (*puVar3 == 0) {
    if (uVar14 == 0) {
      uVar14 = FUN_10156250(0x200);
      if (uVar14 == 0) goto LAB_101406b4;
      FUN_10156540(uVar14,*puVar2,((ulonglong)*puVar4 & 0x7ffffff) << 5);
      FUN_10156270(*puVar2);
      *puVar2 = uVar14;
      *puVar4 = 0x10;
    }
    uVar16 = *puVar3;
    uVar14 = *puVar2;
  }
  else {
    uVar16 = *puVar1;
    if (*puVar3 == uVar14) {
      local_a0[0] = uVar14 << 1;
      if (uVar14 == 0) {
        local_a0[0] = 0x10;
      }
      iVar11 = local_a0[0] * 0x20;
      if (local_a0[0] >> 0x1b != 0) {
        iVar11 = -1;
      }
      local_98[0] = FUN_10156250(iVar11);
      if (local_98[0] == 0) {
LAB_101406b4:
        uVar10 = (*local_90)();
        (*extraout_w11_03)(uVar10);
LAB_101406dc:
        local_bc = s_a_resource_descriptor_ring_buffe_1018ad18;
        local_c0 = s_Q_dgVoodoo__D3D12_Core__FATAL_ER_1018ab5f + 1;
        FUN_101116a0(&local_c0,8);
        (*(code *)PTR_FUN_1019106c)();
        return 0;
      }
      FUN_10156540(local_98[0],*puVar2,((ulonglong)*puVar4 & 0x7ffffff) << 5);
      FUN_10156270(*puVar2);
      *puVar2 = local_98[0];
      *puVar4 = local_a0[0];
    }
    uVar16 = uVar16 + 1;
    for (uVar14 = *puVar3; uVar16 < uVar14; uVar14 = uVar14 - 1) {
      puVar12 = (undefined8 *)(*puVar2 + uVar14 * 0x20);
      puVar12[1] = puVar12[-3];
      *puVar12 = puVar12[-4];
      puVar12[3] = puVar12[-1];
      puVar12[2] = puVar12[-2];
    }
    uVar14 = *puVar2;
  }
  puVar12 = (undefined8 *)(uVar14 + uVar16 * 0x20);
  puVar12[1] = uStack_78;
  *puVar12 = local_80;
  puVar12[3] = uStack_68;
  puVar12[2] = local_70;
  *puVar3 = *puVar3 + 1;
  *puVar1 = *puVar1 + 1;
LAB_1014072c:
  piVar5 = (int *)(param_1 + 0x28);
  plVar7 = (longlong *)(*puVar2 + *puVar1 * 0x20);
  plVar6 = plVar7 + 2;
  *local_8c = *plVar7 + (ulonglong)(uint)((int)*plVar6 * *piVar5);
  *(int *)(local_8c + 1) = (int)plVar7[1] + (int)*plVar6 * *piVar5;
  *(undefined4 *)((int)local_8c + 0xc) = *(undefined4 *)((int)plVar7 + 0xc);
  *(int *)(local_8c + 2) = *piVar5;
  *(int *)plVar6 = (int)*plVar6 + param_2;
  *(undefined4 *)((int)plVar7 + 0x14) = local_88;
  plVar7[3] = local_50;
  return 1;
}

