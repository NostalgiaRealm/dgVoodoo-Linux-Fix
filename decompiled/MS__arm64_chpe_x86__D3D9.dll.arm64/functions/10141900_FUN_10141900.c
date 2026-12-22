/*
 * FUN_10141900 at 10141900
 * undefined FUN_10141900(void)
 * Address ranges: 10141900-10141d5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10141900(int *param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  char *local_100;
  char *local_fc;
  undefined8 *local_e0;
  undefined4 local_dc;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_b0;
  uint uStack_ac;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_78 [2];
  undefined8 local_70;
  ulonglong local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  piVar1 = param_1 + 5;
  piVar2 = param_1 + 2;
  param_4[1] = 0;
  *param_4 = 0;
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar11 = *piVar2;
  puVar3 = (uint *)(param_1 + 7);
  local_e0 = param_4;
  local_dc = param_2;
  local_98 = param_3;
  if (*(int *)(iVar11 + *piVar1 * 0x20 + 0xc) + 1U <= *puVar3) goto LAB_10141cc0;
  puVar4 = (uint *)(param_1 + 3);
  uVar13 = *puVar4;
  uVar15 = *piVar1 + 1;
  if (uVar13 == 0) {
                    /* WARNING: Does not return */
    uVar9 = SoftwareBreakpoint(0xf004,0x1014197c);
    (*(code *)uVar9)();
  }
  uVar7 = 0;
  if (uVar13 != 0) {
    uVar7 = uVar15 / uVar13;
  }
  iVar14 = uVar15 - uVar7 * uVar13;
  uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar12 = (*extraout_w11)(uVar10);
  if (*(ulonglong *)(iVar11 + iVar14 * 0x20 + 0x18) <= uVar12) {
    *piVar1 = iVar14;
    *(undefined4 *)(*piVar2 + iVar14 * 0x20 + 0xc) = 0;
    goto LAB_10141cc0;
  }
  local_b0 = param_1[6];
  local_a8 = 0;
  uStack_ac = *puVar3;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uVar10 = (*pcVar8)();
  iVar11 = (*extraout_w11_00)(uVar10,&local_b0,&DAT_1018ad58,&local_d0);
  if (iVar11 < 0) goto LAB_10141c74;
  local_90 = 3;
  uStack_88 = 0;
  local_78[0] = 1;
  local_80 = 0;
  local_70 = 0;
  if ((*(uint *)(*param_1 + param_1[1] * 0x18 + 0xc) & 1) == 0) {
    uVar15 = *puVar3 << 3;
  }
  else {
    uVar15 = *puVar3 * 0xc;
  }
  local_68 = (ulonglong)uVar15;
  local_48 = 0;
  uStack_60 = 0x1000100000001;
  local_58 = 0x100000000;
  uStack_50 = 0x100000000;
  local_100 = (char *)((int)&local_d0 + 4);
  uVar12 = FUN_10130f78(*param_1,param_1[1],&local_90,0,local_78,0x400,0);
  if ((uVar12 & 1) == 0) {
LAB_10141c4c:
    uVar10 = (*pcVar8)();
    (*extraout_w11_03)(uVar10);
LAB_10141c74:
    local_fc = s_a_query_ring_buffer_1018ad40;
    local_100 = s_Q_dgVoodoo__D3D12_Core__FATAL_ER_1018ab5f + 1;
    FUN_101116a0(&local_100,8);
    (*(code *)PTR_FUN_1019106c)();
    return 0;
  }
  local_a0 = 0;
  uVar10 = (*pcVar8)();
  (*extraout_w11_01)(uVar10,0,&local_a0,&uStack_c8);
  puVar3 = (uint *)(param_1 + 4);
  uVar15 = *puVar3;
  if (*puVar4 == 0) {
    if (uVar15 == 0) {
      iVar11 = FUN_10156250(0x200);
      if (iVar11 == 0) goto LAB_10141c24;
      FUN_10156540(iVar11,*piVar2,((ulonglong)*puVar3 & 0x7ffffff) << 5);
      FUN_10156270(*piVar2);
      *piVar2 = iVar11;
      *puVar3 = 0x10;
    }
    uVar15 = *puVar4;
    iVar11 = *piVar2;
  }
  else {
    iVar11 = *piVar1;
    if (*puVar4 == uVar15) {
      uVar13 = uVar15 << 1;
      if (uVar15 == 0) {
        uVar13 = 0x10;
      }
      iVar14 = uVar13 * 0x20;
      if (uVar13 >> 0x1b != 0) {
        iVar14 = -1;
      }
      iVar14 = FUN_10156250(iVar14);
      if (iVar14 == 0) {
LAB_10141c24:
        uVar10 = (*pcVar8)();
        (*extraout_w11_02)(uVar10);
        goto LAB_10141c4c;
      }
      FUN_10156540(iVar14,*piVar2,((ulonglong)*puVar3 & 0x7ffffff) << 5);
      FUN_10156270(*piVar2);
      *piVar2 = iVar14;
      *puVar3 = uVar13;
    }
    uVar15 = iVar11 + 1;
    for (uVar13 = *puVar4; uVar15 < uVar13; uVar13 = uVar13 - 1) {
      puVar5 = (undefined8 *)(*piVar2 + uVar13 * 0x20);
      puVar5[1] = puVar5[-3];
      *puVar5 = puVar5[-4];
      puVar5[3] = puVar5[-1];
      puVar5[2] = puVar5[-2];
    }
    iVar11 = *piVar2;
  }
  puVar5 = (undefined8 *)(iVar11 + uVar15 * 0x20);
  puVar5[1] = uStack_c8;
  *puVar5 = local_d0;
  puVar5[3] = uStack_b8;
  puVar5[2] = local_c0;
  *puVar4 = *puVar4 + 1;
  *piVar1 = *piVar1 + 1;
LAB_10141cc0:
  puVar6 = (undefined4 *)(*piVar2 + *piVar1 * 0x20);
  piVar1 = puVar6 + 3;
  *(undefined4 *)local_e0 = *puVar6;
  *(undefined4 *)((int)local_e0 + 4) = puVar6[1];
  *(int *)(local_e0 + 1) = *piVar1;
  *(int *)((int)local_e0 + 0xc) = puVar6[2] + *piVar1 * 8;
  *piVar1 = *piVar1 + 1;
  puVar6[4] = local_dc;
  *(undefined8 *)(puVar6 + 6) = local_98;
  return 1;
}

