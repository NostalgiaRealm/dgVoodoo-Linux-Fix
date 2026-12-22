/*
 * FUN_1005c350 at 1005c350
 * undefined FUN_1005c350(void)
 * Address ranges: 1005c350-1005c603
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1005c350(undefined8 param_1,undefined4 param_2,int param_3,undefined8 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *pcVar4;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128 [2];
  int local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  int local_a0 [28];
  
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_11c = 0;
  uStack_118 = 0;
  uStack_104 = 0;
  local_100 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_e4 = 0;
  local_e0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_c4 = 0;
  local_c0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_b4 = 0;
  local_b0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_ac = 0;
  local_a8 = 0;
  local_a0[3] = 0;
  local_a0[4] = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  local_a0[7] = 0;
  local_a0[8] = 0;
  local_a0[5] = 0;
  local_a0[6] = 0;
  local_a0[0xb] = 0;
  local_a0[0xc] = 0;
  local_a0[9] = 0;
  local_a0[10] = 0;
  local_a0[0xf] = 0;
  local_a0[0x10] = 0;
  local_a0[0xd] = 0;
  local_a0[0xe] = 0;
  local_a0[0x13] = 0;
  local_a0[0x14] = 0;
  local_a0[0x11] = 0;
  local_a0[0x12] = 0;
  local_a0[0x17] = 0;
  local_a0[0x18] = 0;
  local_a0[0x15] = 0;
  local_a0[0x16] = 0;
  local_a0[0x19] = 0;
  local_a0[0x1a] = 0;
  local_120 = 0x7c;
  local_a0[0] = 0x6c;
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  if (local_120 == 0x7c) {
    local_b0 = (undefined4)*(undefined8 *)(param_3 + 0x1c0);
    uStack_ac = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x1c0) >> 0x20);
    local_a8 = *(undefined4 *)(param_3 + 0x1c8);
    uStack_118 = (undefined4)*(undefined8 *)(param_3 + 0x158);
    uStack_114 = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x158) >> 0x20);
    local_120 = (int)*(undefined8 *)(param_3 + 0x150);
    uStack_11c = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x150) >> 0x20);
    uStack_108 = (undefined4)*(undefined8 *)(param_3 + 0x168);
    uStack_104 = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x168) >> 0x20);
    uStack_110 = (undefined4)*(undefined8 *)(param_3 + 0x160);
    uStack_10c = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x160) >> 0x20);
    uStack_f8 = (undefined4)*(undefined8 *)(param_3 + 0x178);
    uStack_f4 = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x178) >> 0x20);
    local_100 = (undefined4)*(undefined8 *)(param_3 + 0x170);
    uStack_fc = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x170) >> 0x20);
    uStack_e8 = (undefined4)*(undefined8 *)(param_3 + 0x188);
    uStack_e4 = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x188) >> 0x20);
    uStack_f0 = (undefined4)*(undefined8 *)(param_3 + 0x180);
    uStack_ec = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x180) >> 0x20);
    uStack_d8 = (undefined4)*(undefined8 *)(param_3 + 0x198);
    uStack_d4 = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x198) >> 0x20);
    local_e0 = (undefined4)*(undefined8 *)(param_3 + 400);
    uStack_dc = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 400) >> 0x20);
    uStack_c8 = (undefined4)*(undefined8 *)(param_3 + 0x1a8);
    uStack_c4 = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x1a8) >> 0x20);
    uStack_d0 = (undefined4)*(undefined8 *)(param_3 + 0x1a0);
    uStack_cc = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x1a0) >> 0x20);
    uVar2 = 0;
    if ((*(uint *)(param_3 + 0x154) & 0x800) != 0) {
      uVar2 = uStack_fc;
    }
    uStack_b8 = (undefined4)*(undefined8 *)(param_3 + 0x1b8);
    uStack_b4 = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x1b8) >> 0x20);
    local_c0 = (undefined4)*(undefined8 *)(param_3 + 0x1b0);
    uStack_bc = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x1b0) >> 0x20);
    uStack_fc = uVar2;
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  FUN_100543d8(&local_120,local_a0);
  iVar1 = FUN_1009efb0(param_2,&DAT_100bf8e0,0x10);
  if (((iVar1 == 0) || (iVar1 = FUN_1009efb0(param_2,&DAT_100bf8f0,0x10), iVar1 == 0)) ||
     (iVar1 = FUN_1009efb0(param_2,&DAT_100bf900,0x10), iVar1 == 0)) {
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_128[0] = 0;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar1 = (*extraout_w11_03)(param_3,param_2,local_128,0);
    if (iVar1 < 0) {
      return 0x80004005;
    }
    (*pcVar4)();
    piVar3 = local_a0;
    uVar2 = local_128[0];
    pcVar4 = extraout_w11_04;
  }
  else {
    iVar1 = FUN_1009efb0(param_2,&DAT_100bf910,0x10);
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (iVar1 == 0) {
      local_130 = 0;
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar1 = (*extraout_w11)(param_3,param_2,&local_130,0);
      if (iVar1 < 0) {
        return 0x80004005;
      }
      (*pcVar4)();
      piVar3 = &local_120;
      uVar2 = local_130;
      pcVar4 = extraout_w11_00;
    }
    else {
      iVar1 = FUN_1009efb0(param_2,&DAT_100bf920,0x10);
      pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (iVar1 != 0) {
        return 0x80004005;
      }
      local_12c = 0;
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar1 = (*extraout_w11_01)(param_3,param_2,&local_12c,0);
      if (iVar1 < 0) {
        return 0x80004005;
      }
      (*pcVar4)();
      piVar3 = &local_120;
      uVar2 = local_12c;
      pcVar4 = extraout_w11_02;
    }
  }
  uVar2 = (*pcVar4)(uVar2,piVar3,param_5);
  return uVar2;
}

