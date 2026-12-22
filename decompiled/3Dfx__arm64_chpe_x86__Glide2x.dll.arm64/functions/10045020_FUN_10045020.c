/*
 * FUN_10045020 at 10045020
 * undefined FUN_10045020(void)
 * Address ranges: 10045020-1004540f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10045020(undefined4 *param_1,ulonglong param_2,undefined4 param_3,int param_4,int *param_5,
            int *param_6,uint *param_7,int *param_8)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_d8;
  int *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8 [2];
  undefined4 local_c0;
  undefined8 local_bc;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_90 [2];
  undefined8 local_88;
  ulonglong uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  int local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_68 = 0;
  piVar1 = param_1 + 0x29;
  local_dc = 0x39;
  local_e0 = local_dc;
  if (*(char *)(param_1 + 0x12) == '\0') {
    local_e0 = 0x1e;
    local_dc = 0x1c;
  }
  param_1[0x32] = local_dc;
  local_90[0] = 3;
  uStack_80 = param_2 & 0xffffffff;
  local_88 = 0;
  uStack_74 = 0x10001;
  local_70 = 0x35;
  if (*(char *)(param_1 + 0x12) == '\0') {
    local_70 = 0x1b;
  }
  local_60 = 1;
  local_78 = param_3;
  local_6c = param_4;
  iVar9 = FUN_10063890(*piVar1 + 0x520,*param_1,local_90);
  *param_5 = iVar9;
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar9 == 0) {
    return 0;
  }
  if (param_4 == 1) {
    *param_6 = iVar9;
    uVar11 = (*pcVar8)();
    (*extraout_w11)(uVar11);
  }
  else {
    local_6c = 1;
    iVar9 = FUN_10063890(*piVar1 + 0x520,*param_1,local_90);
    *param_6 = iVar9;
    if (iVar9 == 0) goto LAB_100453a0;
  }
  piVar2 = param_1 + 0x2a;
  local_d4 = piVar2;
  uVar10 = FUN_100644a0(*(undefined4 *)(*piVar2 + 0x1618),2);
  *param_7 = uVar10;
  if (uVar10 != 0xffffffff) {
    iVar9 = FUN_100644a0(*(undefined4 *)(*piVar2 + 0x161c),2);
    *param_8 = iVar9;
    local_d8 = *param_7;
    if (iVar9 != -1) {
      local_c0 = local_e0;
      local_bc = 0x168800000004;
      local_b0 = 0xffffffff00000000;
      uStack_a8 = 0;
      local_a0 = 0;
      FUN_10065010(*(int *)(*piVar2 + 0x1618),&local_e0,local_d8,0);
      FUN_100636d8(*piVar1 + 0x520,*param_1,*param_6,&local_c0,local_e0);
      local_c0 = local_dc;
      FUN_10065010(*(undefined4 *)(*piVar2 + 0x1618),&local_d0,*param_7,1);
      FUN_100636d8(*piVar1 + 0x520,*param_1,*param_6,&local_c0,local_d0);
      local_58 = local_dc;
      uStack_54 = 6;
      uStack_48 = 0;
      local_50 = 0;
      FUN_10065010(*(undefined4 *)(*piVar2 + 0x161c),&local_cc,*param_8,0);
      FUN_10063730(*piVar1 + 0x520,*param_1,*param_5,&local_58,local_cc);
      FUN_10065010(*(undefined4 *)(*piVar2 + 0x161c),local_c8,*param_8,1);
      FUN_10063730(*piVar1 + 0x520,*param_1,0,&local_58,local_c8[0]);
      uVar11 = (*pcVar8)();
      (*extraout_w11_00)(uVar11);
      return 1;
    }
    if (local_d8 != 0xffffffff) {
      iVar5 = *(int *)(*piVar2 + 0x1618);
      iVar9 = iVar5 + 0x1c;
      (*(code *)PTR_FUN_100a603c)(iVar9);
      uVar4 = local_d8 & 0xffff;
      uVar10 = uVar4 + 1;
      if (uVar4 < uVar10) {
        iVar5 = *(int *)(*(int *)(iVar5 + 0x34) + (local_d8 >> 0x10) * 8 + 4);
        do {
          uVar6 = -1 << (ulonglong)(uVar4 & 0x1f);
          uVar7 = uVar4 >> 5;
          uVar4 = (uVar4 & 0xffffffe0) + 0x20;
          puVar3 = (uint *)(iVar5 + uVar7 * 4);
          if (uVar10 < uVar4) {
            uVar6 = 0xffffffffU >> (ulonglong)(0x20 - uVar10 & 0x1f) & uVar6;
          }
          *puVar3 = *puVar3 & (uVar6 ^ 0xffffffff);
        } while (uVar4 < uVar10);
      }
      (*(code *)PTR_FUN_100a6090)(iVar9);
    }
  }
LAB_100453a0:
  uVar11 = (*pcVar8)();
  (*extraout_w11_01)(uVar11);
  uVar11 = (*pcVar8)();
  (*extraout_w11_02)(uVar11);
  return 0;
}

