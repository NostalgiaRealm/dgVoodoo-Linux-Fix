/*
 * FUN_18020e730 at 18020e730
 * undefined FUN_18020e730(void)
 * Address ranges: 18020e730-18020ec2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_18020e730(longlong param_1,ulonglong param_2,int param_3)

{
  longlong lVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  code *extraout_x11_15;
  code *extraout_x11_16;
  uint uVar9;
  longlong local_240 [3];
  undefined4 local_228;
  int iStack_224;
  longlong local_220;
  longlong local_218;
  int local_210;
  int local_20c;
  undefined8 local_208;
  longlong local_200;
  longlong local_1f8;
  longlong local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined1 auStack_170 [256];
  undefined4 local_70;
  int local_48;
  int local_44;
  
  param_2 = param_2 & 0xffffffff;
  local_1f0 = param_1 + 0x28;
  local_240[0] = param_2 * 0x28;
  iVar4 = *(int *)(local_1f0 + local_240[0]);
  local_1f8 = local_240[0] + param_1;
  local_220 = param_1 + 0x18;
  *(int *)(local_1f0 + local_240[0]) = iVar4 + 1;
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  if (iVar4 != 0) {
    return 1;
  }
  lVar1 = param_2 * 0x20 + param_1;
  local_200 = local_240[0];
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar4 = (*extraout_x11)(*(undefined8 *)(local_220 + local_240[0]),param_3,&DAT_1802329b0,
                          lVar1 + 0x6d0);
  if (-1 < iVar4) {
    local_218 = param_1 + param_2 * 0x1b00;
    uVar6 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_00)(uVar6,&DAT_180222398,lVar1 + 0x6d8);
    *(undefined1 *)(lVar1 + 0x6ed) = 0;
    local_240[2] = 0;
    uVar6 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_01)(uVar6,&DAT_180222388,local_240 + 2);
    local_240[1] = 0;
    uVar6 = (*(code *)puVar2)(0x18021e000);
    iVar4 = (*extraout_x11_02)(uVar6,&DAT_1802329c0,local_240 + 1);
    if (-1 < iVar4) {
      uVar6 = (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_03)(uVar6,auStack_170);
      uVar6 = (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_04)(uVar6,&local_210);
      if ((local_210 != local_48) || (uVar8 = 1, local_20c != local_44)) {
        uVar8 = 0;
      }
      *(undefined1 *)(lVar1 + 0x6ed) = uVar8;
      (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_05)();
    }
    (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_06)();
    (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_07)();
    uStack_1d8 = 0;
    local_1e0 = 0;
    uVar6 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_08)(uVar6,1,&local_1e0,0x10);
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_188 = 0;
    local_190 = 0;
    local_180 = 0;
    local_178 = 0;
    uVar6 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_09)(uVar6,0,&local_1b0,0x3c);
    local_208 = 0;
    uVar6 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_10)(uVar6,0x12,&local_208,8);
    uStack_1c8 = 0;
    local_1d0 = 0;
    local_1c0 = 0;
    uVar6 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_11)(uVar6,0x15,&local_1d0,0x14);
    local_240[0] = 0;
    uVar6 = (*(code *)puVar2)(0x18021e000);
    iVar4 = (*extraout_x11_12)(uVar6,0x2c,local_240,8);
    if (iVar4 < 0) {
      local_240[0] = 0;
    }
    _local_228 = 0;
    uVar6 = (*(code *)puVar2)(0x18021e000);
    iVar5 = (*extraout_x11_13)(uVar6,0x2d,&stack0xfffffffffffffdd8,8);
    iVar4 = 0;
    if (-1 < iVar5) {
      iVar4 = iStack_224;
    }
    _local_228 = CONCAT44(iVar4,local_228);
    if (((int)uStack_1d8 == 0) || (uStack_1d8._4_4_ == 0)) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    *(undefined1 *)(lVar1 + 0x6e8) = uVar8;
    *(bool *)(lVar1 + 0x6e9) = uStack_1a0._4_4_ != 0;
    *(bool *)(lVar1 + 0x6ea) = 0 < local_208._4_4_;
    *(bool *)(lVar1 + 0x6eb) = 0xbfff < param_3 && (int)local_240[0] != 0;
    *(undefined4 *)(lVar1 + 0x6e4) = (undefined4)uStack_1c8;
    *(bool *)(lVar1 + 0x6ec) = iVar4 != 0;
    uVar7 = FUN_18021b290(local_218 + 0x1bc0,0x10,0x100);
    if ((uVar7 & 1) != 0) {
      uVar7 = FUN_18020df80(param_1,param_2);
      if ((uVar7 & 1) != 0) {
        if ((*(longlong *)(param_1 + 0x2d8) == 0) ||
           (uVar7 = FUN_18020d890(FUN_18020d9b0), (uVar7 & 1) == 0)) {
          *(undefined8 *)(local_1f8 + 0x30) = 0;
        }
        uVar6 = (*(code *)puVar2)(0x18021e000);
        (*extraout_x11_14)(uVar6,auStack_170);
        uVar9 = 0;
        *(int *)(local_218 + 0x900) = param_3;
        *(undefined4 *)(local_218 + 0x904) = local_70;
        cVar3 = '\x01';
        if (*(int *)(param_1 + 0x6c8) == 0) {
          return 1;
        }
        do {
          if (cVar3 == '\0') goto LAB_18020ebac;
          uVar6 = (*(code *)puVar2)();
          cVar3 = (*extraout_x11_15)(uVar6,param_2);
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(param_1 + 0x6c8));
        if (cVar3 != '\0') {
          return 1;
        }
LAB_18020ebac:
        FUN_18020e458(param_1,param_2);
        FUN_18020e610(param_1,param_2);
      }
      FUN_18021ae50(local_218 + 0x1bc0);
    }
    (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_16)();
    *(undefined8 *)(param_1 + 0x6d0 + param_2 * 0x20) = 0;
  }
  *(int *)(local_1f0 + local_200) = *(int *)(local_1f0 + local_200) + -1;
  return 0;
}

