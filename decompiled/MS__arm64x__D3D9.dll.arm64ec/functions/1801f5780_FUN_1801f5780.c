/*
 * FUN_1801f5780 at 1801f5780
 * undefined FUN_1801f5780(void)
 * Address ranges: 1801f5780-1801f5abb;1801f5ae0-1801f5dfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801f5780(longlong param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
             undefined8 param_5,undefined8 param_6,undefined4 param_7,longlong param_8)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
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
  undefined8 in_stack_fffffffffffffe00;
  undefined4 uVar7;
  undefined8 in_stack_fffffffffffffe08;
  undefined4 uVar8;
  ulonglong local_1d8 [3];
  uint local_1c0 [4];
  int local_1b0;
  int iStack_1ac;
  int local_1a8;
  int iStack_1a4;
  int local_1a0;
  int iStack_19c;
  int local_198;
  int iStack_194;
  char local_190;
  char local_18f;
  ulonglong local_188 [2];
  undefined8 local_178;
  undefined8 uStack_170;
  int local_168;
  int iStack_164;
  undefined4 local_160;
  int iStack_15c;
  int local_158;
  undefined4 uStack_154;
  uint *local_150;
  longlong lStack_148;
  longlong local_140;
  undefined8 local_138;
  int *local_130;
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  uint local_118;
  uint uStack_114;
  undefined4 local_108;
  longlong local_e8;
  undefined8 local_e0;
  float local_d8;
  float fStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_78;
  undefined4 uStack_74;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffe08 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffe00 >> 0x20);
  uVar1 = *(uint *)(param_2 + 0x10);
  local_1d8[0] = CONCAT44(local_1d8[0]._4_4_,param_7);
  local_1d8[2] = param_6;
  local_188[0] = param_4;
  local_178 = param_3;
  local_e8 = param_8;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(param_5,&local_a8);
  uVar4 = (*(code *)puVar2)(0x18021e000);
  (*extraout_x11_00)(uVar4,&local_118);
  uVar5 = FUN_1801f9cf0(param_1,local_1c0,param_2,local_178,local_a8,uStack_a4,local_118,uStack_114,
                        CONCAT44(uVar7,param_7),CONCAT44(uVar8,local_108));
  if (((local_1c0[0] == 0) && (local_190 == '\0')) && (local_18f == '\0')) {
    uVar4 = 0;
  }
  else {
    lVar6 = (ulonglong)uVar1 * 0x18c0 + param_1;
    if (local_188[0] != 0) {
      uVar4 = (*(code *)puVar2)(0x18021e000);
      uVar5 = (*extraout_x11_01)(uVar4,param_5,0);
    }
    if ((*(int *)(param_2 + 0x2c) == 7) &&
       (uVar5 = FUN_180213680(param_1,*(undefined4 *)(param_2 + 0x10),local_1d8[2],local_a8,
                              uStack_a4), (uVar5 & 1) != 0)) {
      local_1d8[2] = *(undefined8 *)(lVar6 + 0x1f18);
      param_5 = *(undefined8 *)(lVar6 + 0x1f08);
    }
    if (local_190 != '\0') {
      local_1d8[0] = 0;
      local_1d8[1] = 0;
      uVar4 = (*(code *)puVar2)(0x18021e000);
      uVar5 = (*extraout_x11_02)(uVar4,*(undefined8 *)(param_2 + 0xd80),local_1d8);
    }
    if (*(int *)(param_2 + 0x2c) != 7) {
      local_150 = local_1c0;
      local_128 = 0.0;
      lStack_148 = lVar6 + 0x6b0;
      local_130 = (int *)local_1d8[2];
      local_140 = param_2;
      local_138 = param_5;
      uVar5 = FUN_1801fa360(param_1,local_1c0,param_2,&local_150);
      local_1d8[2] = (ulonglong)local_130;
      param_5 = local_138;
    }
    uVar5 = FUN_1801fa070(uVar5,local_1c0,local_118,uStack_114);
    if ((uVar5 & 1) == 0) {
      FUN_1801f7470(param_1,*(undefined4 *)(param_2 + 0x10),&DAT_180231d40,0,0xffffffff,0);
      FUN_1801f7b90(param_1,*(undefined4 *)(param_2 + 0x10),&DAT_180231ee0,0);
      FUN_1801f7e80(param_1,*(undefined4 *)(param_2 + 0x10),&DAT_180231eb8);
      local_188[0] = CONCAT44(local_188[0]._4_4_,0x10);
      local_1d8[0] = local_1d8[0] & 0xffffffff00000000;
      FUN_1801f8618(param_1,*(undefined4 *)(param_2 + 0x10));
      FUN_1801f86f8(param_1,*(undefined4 *)(param_2 + 0x10),0,0);
      uVar4 = (*(code *)puVar2)(0x18021e000);
      iVar3 = (*extraout_x11_04)(uVar4,*(undefined8 *)(lVar6 + 0xea8),0,4,0,local_188);
      if (-1 < iVar3) {
        local_1d8[0] = lVar6 + 0xeb0;
        FUN_1801fa248(param_1,param_2);
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(local_188[0],local_1d8[0],0x1040);
      }
      FUN_1801f8770(param_1,*(undefined4 *)(param_2 + 0x10),5,*(undefined8 *)(lVar6 + 0xe80),
                    *(undefined8 *)(lVar6 + 0xe70),
                    *(undefined8 *)
                     (lVar6 + (ulonglong)(byte)(&DAT_180231f48)[local_1c0[0]] * 8 + 0xd18),0);
      uVar4 = (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_05)(uVar4,2,1,lVar6 + 0xea8);
      uVar4 = (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_06)(uVar4,2,1,lVar6 + 0xea8);
      local_e0 = 0;
      local_d0 = 0;
      fStack_d4 = (float)uStack_114;
      local_d8 = (float)local_118;
      local_cc = 0x3f800000;
      FUN_1801f83a0(param_1,*(undefined4 *)(param_2 + 0x10),&local_e0);
      local_c8 = *(undefined8 *)(param_2 + 0xd80);
      local_b8 = 0;
      uStack_b0 = 0;
      uStack_c0 = 0;
      FUN_1801f88e0(param_1,*(undefined4 *)(param_2 + 0x10),4,&local_c8,0);
      local_178 = local_1d8[2];
      uStack_170 = 0;
      FUN_1801f8578(param_1,*(undefined4 *)(param_2 + 0x10),0,2,&local_178);
      if ((&DAT_180231f88)[local_1c0[0]] == '\0') {
        local_188[0] = local_188[0] & 0xffffffff00000000;
        uStack_74 = 0;
      }
      else {
        FUN_1801f84d8(param_1,*(undefined4 *)(param_2 + 0x10),1,1,lVar6 + 0xe90);
        (*(code *)puVar2)(0x18021e000);
        (*extraout_x11_07)(param_5,&local_78);
        local_188[0] = CONCAT44(local_188[0]._4_4_,local_78);
      }
      iVar3 = 0;
      if (*(int *)(lVar6 + 0xea0) + 4U < 0x401) {
        iVar3 = *(int *)(lVar6 + 0xea0);
      }
      local_1d8[0] = CONCAT44(local_1d8[0]._4_4_,iVar3);
      *(int *)(lVar6 + 0xea0) = iVar3 + 4;
      uVar4 = (*(code *)puVar2)(0x18021e000);
      uVar4 = (*extraout_x11_08)(uVar4,*(undefined8 *)(lVar6 + 0xe98),0);
      if (-1 < (int)uVar4) {
        FUN_1801fa5b8(uVar4,param_2,local_1c0,
                      CONCAT44(iStack_164,local_168) + (local_1d8[0] & 0xffffffff) * 0x10,
                      local_188[0] & 0xffffffff,uStack_74);
        uVar4 = (*(code *)puVar2)(0x18021e000);
        (*extraout_x11_09)(uVar4,*(undefined8 *)(lVar6 + 0xe98),0);
      }
      uVar4 = (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_10)(uVar4,4,local_1d8[0] & 0xffffffff);
    }
    else {
      local_168 = local_1b0;
      iStack_164 = iStack_1ac;
      local_160 = 0;
      iStack_15c = local_1a8;
      local_158 = iStack_1a4;
      uStack_154 = 1;
      uVar4 = (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_03)(uVar4,*(undefined8 *)(param_2 + 0xd78),0,local_1a0,iStack_19c,0,param_5,0,
                         &local_168);
    }
    local_178 = 0;
    uStack_170 = 0;
    FUN_1801f8578(param_1,*(undefined4 *)(param_2 + 0x10),0,2,&local_178);
    if (local_e8 != 0) {
      local_128 = (float)(uint)((local_198 - local_1a0) * *(int *)(param_2 + 0x20)) /
                  (float)(local_1a8 - local_1b0);
      local_150 = *(uint **)(param_2 + 0xd78);
      lStack_148 = *(undefined8 *)(param_2 + 0xd80);
      fStack_124 = (float)(uint)((iStack_194 - iStack_19c) * *(int *)(param_2 + 0x24)) /
                   (float)(iStack_1a4 - iStack_1ac);
      local_130 = &local_1a0;
      local_120 = (float)local_1a0 - (float)local_1b0 * local_128;
      fStack_11c = (float)iStack_19c - (float)iStack_1ac * fStack_124;
      lVar6 = local_e8;
      (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_11)(lVar6,&local_150);
    }
    uVar4 = 1;
  }
  return uVar4;
}

