/*
 * FUN_10146648 at 10146648
 * undefined FUN_10146648(void)
 * Address ranges: 10146648-10146bdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10146648(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8,uint param_9)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 extraout_x1;
  undefined4 *puVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int *piVar17;
  int local_110;
  int local_10c;
  int local_108;
  undefined1 auStack_104 [4];
  undefined4 local_100;
  undefined4 uStack_fc;
  uint *local_f8;
  int local_f4;
  int *local_f0;
  int *local_ec;
  int local_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined8 uStack_dc;
  undefined4 local_d4;
  undefined1 auStack_d0 [4];
  undefined4 local_cc;
  int *local_c8;
  int local_c4;
  int local_c0;
  undefined8 local_bc;
  undefined8 uStack_b4;
  int local_a8;
  undefined1 auStack_a4 [4];
  undefined4 local_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  uint local_90;
  int *piStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  
  piVar1 = (int *)(param_2 + 8);
  iVar4 = param_1 + *piVar1 * 0x1700;
  piVar2 = (int *)(param_2 + 0xd68);
  piVar17 = (int *)(param_2 + *piVar2 * 4 + 0xd70);
  iVar14 = *piVar17;
  local_108 = *piVar17;
  local_110 = param_5;
  local_10c = param_3;
  local_ec = piVar2;
  FUN_10130d40(*(undefined4 *)(iVar4 + 0x1cd8),auStack_104,param_4,0);
  uStack_fc = 0xffffffff;
  local_c8 = &local_110;
  uStack_b4 = 0;
  local_bc = 0;
  local_100 = param_6;
  local_c4 = param_2;
  local_c0 = param_8;
  FUN_1014e5c0(param_1 + 0x50c,*piVar1,&local_c8);
  piVar17 = (int *)(iVar4 + 0x1a04);
  *(int *)(*piVar17 + 0x634) = *(int *)(*piVar17 + 0x634) + 1;
  *(undefined8 *)(iVar4 + 0x750) = *(undefined8 *)(*piVar17 + 0x938);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (((local_10c != 0) || (local_110 != 0)) &&
     (uVar15 = FUN_101457b0(param_1,param_2,&local_110,param_6,param_8,param_9), iVar9 = local_10c,
     (uVar15 & 1) == 0)) {
    if (local_108 != 0) {
      if (local_110 == 0) {
        FUN_10132788(*piVar17,local_10c,0,0,0x800);
        FUN_10132788(*piVar17,iVar14,0,0,0x400);
        FUN_10134a60(*piVar17,iVar14,iVar9);
      }
      else {
        FUN_10144c28(uVar15,iVar4 + 0x6c0,iVar14,local_110,param_6);
      }
    }
    if (param_9 != 0) {
      *(int *)(*piVar17 + 0x948) = param_1;
      uVar13 = *(uint *)(param_2 + 0x18);
      if (uVar13 == 0) {
                    /* WARNING: Does not return */
        uVar11 = SoftwareBreakpoint(0xf004,0x10146810);
        (*(code *)uVar11)();
      }
      uVar6 = 0;
      if (uVar13 != 0) {
        uVar6 = *(uint *)(param_2 + 0x10) / uVar13;
      }
      uVar13 = *(uint *)(param_2 + 0x1c);
      if (uVar13 == 0) {
                    /* WARNING: Does not return */
        uVar11 = SoftwareBreakpoint(0xf004,0x10146830);
        (*(code *)uVar11)();
      }
      uVar7 = 0;
      if (uVar13 != 0) {
        uVar7 = *(uint *)(param_2 + 0x14) / uVar13;
      }
      uStack_dc = CONCAT44(uStack_dc._4_4_,uVar7);
      local_e8 = 0;
      uStack_e4 = 0;
      uStack_e0 = uVar6;
      (*pcVar8)();
      (*extraout_w11)(iVar14,auStack_78);
      local_a8 = iVar14;
      FUN_10130d40(*(undefined4 *)(iVar4 + 0x1cdc),auStack_a4,*(undefined4 *)(param_2 + 0xd78),
                   *piVar2);
      local_80 = 0;
      uVar15 = (ulonglong)param_9;
      local_88 = 0x3f800000;
      uStack_84 = 0x3f800000;
      local_a0 = local_58;
      piStack_8c = &local_e8;
      uStack_9c = uVar6;
      local_98 = uVar7;
      uStack_94 = uVar6;
      local_90 = uVar7;
      (*pcVar8)();
      (*extraout_w11_00)(uVar15 & 0xffffffff,&local_a8);
    }
  }
  iVar9 = local_c4;
  puVar3 = (uint *)(param_1 + 0x518);
  if (*puVar3 != 0) {
    local_f4 = *piVar1;
    iVar5 = *(int *)(param_1 + 0x510) + local_f4 * 0x1700;
    local_f8 = puVar3;
    if (local_c8[5] != -1) {
      FUN_10132788(*(undefined4 *)(iVar5 + 0x1a04),local_c8[1],0,0,local_c8[5]);
    }
    local_e8 = iVar9;
    uStack_dc = uStack_b4;
    uStack_e4 = (undefined4)local_bc;
    uStack_e0 = (uint)((ulonglong)local_bc >> 0x20);
    local_d4 = *(undefined4 *)(iVar9 + *(int *)(iVar9 + 0xd68) * 4 + 0xd70);
    FUN_10130d40(*(undefined4 *)(iVar5 + 0x1cdc),auStack_d0,*(undefined4 *)(iVar9 + 0xd78),
                 *(int *)(iVar9 + 0xd68));
    local_cc = FUN_1013f170(*(undefined4 *)(*(int *)(param_1 + 0x510) + 0x176c0),local_d4);
    iVar9 = local_f4;
    puVar10 = local_f8;
    if (*puVar3 != 0) {
      uVar13 = 0;
      local_f0 = piVar17;
      do {
        uVar12 = (*pcVar8)();
        (*extraout_w11_01)(uVar12,iVar9,&local_e8);
        uVar13 = uVar13 + 1;
        piVar17 = local_f0;
      } while (uVar13 < *puVar10);
    }
  }
  if (*(char *)(param_2 + 0xd5a) != '\0') {
    FUN_10146150(param_1,param_2,param_8 + 0xc);
  }
  FUN_10132788(*piVar17,iVar14,0,0,0);
  FUN_101323a0(*piVar17 + 4,1);
  uVar11 = *(undefined8 *)(*piVar17 + 0x938);
  piVar1 = (int *)(iVar4 + 0x1a00);
  FUN_1013ebe8(*(undefined4 *)(param_1 + 0x176c0),iVar14,0,0,*piVar1,0xffffffff,0,uVar11);
  if (((param_7 == 0) && (*(char *)(param_2 + 0xd5c) != '\0')) &&
     ((*(int *)(param_2 + 0x34) != 2 || (*(char *)(param_2 + 0xd5d) == '\0')))) {
    uVar15 = 0x200;
  }
  else {
    uVar15 = 0;
  }
  iVar14 = *piVar1;
  uVar12 = (*pcVar8)(*(undefined4 *)(param_2 + 4),extraout_x1,uVar15);
  uVar13 = (*extraout_w11_02)(uVar12,param_7,uVar15 & 0xffffffff);
  puVar16 = (undefined4 *)(iVar14 + 0xc);
  uVar12 = (*pcVar8)();
  (*extraout_w11_03)(uVar12,*puVar16,uVar11);
  uVar11 = FUN_1013af50(*piVar1);
  *(undefined8 *)(*piVar17 + 0x938) = uVar11;
  uVar12 = (*pcVar8)();
  iVar14 = (*extraout_w11_04)(uVar12);
  *local_ec = iVar14;
  return ~uVar13 >> 0x1f;
}

