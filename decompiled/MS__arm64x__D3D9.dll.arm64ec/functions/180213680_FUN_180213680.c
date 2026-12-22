/*
 * FUN_180213680 at 180213680
 * undefined FUN_180213680(void)
 * Address ranges: 180213680-180213d8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180213680(longlong param_1,ulonglong param_2,undefined4 *param_3,uint param_4,uint param_5)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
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
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 *local_1c0 [2];
  undefined4 *local_1b0 [2];
  uint local_1a0;
  uint uStack_19c;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  param_2 = param_2 & 0xffffffff;
  lVar8 = param_2 * 0x18c0;
  lVar2 = lVar8 + param_1;
  lVar1 = param_1 + 0xe98;
  local_1c0[0] = param_3;
  local_1a0 = param_4;
  uStack_19c = param_5;
  if (*(char *)(lVar2 + 0x1f60) == '\0') {
    FUN_180212f28();
    *(undefined1 *)(lVar2 + 0x1f60) = 1;
  }
  if (*(longlong *)(lVar2 + 0x1f08) == 0) {
    uVar6 = 0;
  }
  else {
    local_150 = 0;
    local_140 = 0;
    local_148 = 0x43200000;
    uStack_144 = 0x43480000;
    local_13c = 0x3f800000;
    FUN_1801f83a0(param_1,param_2,&local_150);
    FUN_1801f7470(param_1,param_2,&DAT_180231d40,0,0xffffffff,0);
    FUN_1801f7b90(param_1,param_2,&DAT_180231ee0,0);
    FUN_1801f7e80(param_1,param_2,&DAT_180231eb8);
    FUN_1801f8770(param_1,param_2,5,*(undefined8 *)(lVar2 + 0xe88),*(undefined8 *)(lVar2 + 0xe78),
                  *(undefined8 *)(lVar2 + 0xd28),0);
    local_170 = 0;
    uStack_168 = 0;
    local_160 = 0;
    uStack_158 = 0;
    FUN_1801f88e0(param_1,param_2,4,&local_170,0);
    uStack_c0 = 0;
    local_c8 = 0;
    uStack_b0 = 0;
    uStack_b8 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_90 = 0;
    uStack_98 = 0;
    uStack_80 = 0;
    local_88 = 0;
    uStack_70 = 0;
    uStack_78 = 0;
    uStack_60 = 0;
    local_68 = 0;
    local_58 = 0;
    local_d0 = local_1c0[0];
    FUN_1801f8578(param_1,param_2,0,0x10,&local_d0);
    FUN_1801f84d8(param_1,param_2,1,1,lVar2 + 0xe90);
    local_170 = *(undefined8 *)(lVar2 + 0x1ef8);
    FUN_1801f88e0(param_1,param_2,4,&local_170,0);
    local_198 = 0;
    local_1c0[0] = (undefined4 *)CONCAT44(local_1c0[0]._4_4_,0x10);
    FUN_1801f8618(param_1,param_2);
    FUN_1801f86f8(param_1,param_2,0,0);
    puVar4 = __hybrid_os_arm64x_dispatch_icall;
    uVar6 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    iVar5 = (*extraout_x11)(uVar6,*(undefined8 *)(lVar1 + lVar8),0,4,0,local_1b0);
    if (-1 < iVar5) {
      fVar10 = (float)local_1a0;
      fVar9 = (float)uStack_19c;
      *local_1b0[0] = 0xbf800000;
      local_1b0[0][1] = 0x3f800000;
      fVar11 = (fVar10 + 0.5) / fVar10;
      fVar3 = (fVar9 + 0.5) / fVar9;
      local_1b0[0][2] = 0.5 / fVar10;
      local_1b0[0][3] = 0.5 / fVar9;
      local_1b0[0][4] = 0x3f800000;
      local_1b0[0][5] = 0x3f800000;
      local_1b0[0][6] = fVar11;
      local_1b0[0][7] = 0.5 / fVar9;
      local_1b0[0][8] = 0xbf800000;
      local_1b0[0][9] = 0xbf800000;
      local_1b0[0][10] = 0.5 / fVar10;
      local_1b0[0][0xb] = fVar3;
      local_1b0[0][0xc] = 0x3f800000;
      local_1b0[0][0xd] = 0xbf800000;
      local_1b0[0][0xe] = fVar11;
      local_1b0[0][0xf] = fVar3;
      uVar6 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_00)(uVar6,*(undefined8 *)(lVar1 + lVar8),0);
    }
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_01)(uVar6,4,0);
    local_190 = *(undefined8 *)(lVar2 + 0x1f10);
    local_180 = 0;
    uStack_178 = 0;
    uStack_188 = 0;
    FUN_1801f88e0(param_1,param_2,4,&local_190,0);
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_02)(uVar6,4,0);
    local_170 = 0;
    FUN_1801f88e0(param_1,param_2,4,&local_170,0);
    local_120 = *(undefined8 *)(lVar2 + 0x1f00);
    uStack_118 = *(undefined8 *)(lVar2 + 0x1f28);
    local_110 = *(undefined8 *)(lVar2 + 0x1f58);
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_03)(uVar6,0,3,&local_120);
    lVar7 = 0x1f38;
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_04)(uVar6,0,1,lVar2 + lVar7,0);
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_05)(uVar6,*(undefined8 *)(lVar2 + 0xd00),0,0);
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_06)(uVar6,0x28,0x19,1);
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_07)(uVar6,*(undefined8 *)(lVar2 + 0xd08),0,0);
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_08)(uVar6,1,0x19,1);
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_09)(uVar6,*(undefined8 *)(lVar2 + 0xd10),0,0);
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_10)(uVar6,0x28,0x19,1);
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_11)(uVar6,*(undefined8 *)(lVar2 + 8000),*(undefined8 *)(lVar2 + 0x1f30));
    local_108 = 0;
    uStack_100 = 0;
    local_f8 = 0;
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_12)(uVar6,0,3,&local_108);
    local_124 = 0x3f800000;
    local_138 = 0;
    local_130 = 0x43a00000;
    uStack_12c = 0x43480000;
    local_128 = 0;
    FUN_1801f83a0(param_1,param_2,&local_138);
    FUN_1801f8770(param_1,param_2,5,*(undefined8 *)(lVar2 + 0xe88),*(undefined8 *)(lVar2 + 0xe78),
                  *(undefined8 *)(lVar2 + 0xe68),0);
    local_f0 = *(undefined8 *)(lVar2 + 0x1f10);
    local_e0 = 0;
    uStack_d8 = 0;
    uStack_e8 = 0;
    FUN_1801f88e0(param_1,param_2,4,&local_f0,0);
    uStack_188 = *(undefined8 *)(lVar2 + 0x1f28);
    local_190 = *(undefined8 *)(lVar2 + 0x1f00);
    local_180 = *(undefined8 *)(lVar2 + 0x1f48);
    FUN_1801f8578(param_1,param_2,0,3,&local_190);
    local_1a0 = 0x10;
    uStack_19c = 0;
    FUN_1801f8618(param_1,param_2);
    FUN_1801f86f8(param_1,param_2,0,0);
    uVar6 = (*(code *)puVar4)(0x18021e000);
    iVar5 = (*extraout_x11_13)(uVar6,*(undefined8 *)(lVar1 + lVar8),0,4,0,local_1c0);
    if (-1 < iVar5) {
      *local_1c0[0] = 0xbf800000;
      local_1c0[0][1] = 0x3f800000;
      local_1c0[0][2] = 0xc2200000;
      local_1c0[0][3] = 0xc2280000;
      local_1c0[0][4] = 0x3f800000;
      local_1c0[0][5] = 0x3f800000;
      local_1c0[0][6] = 0x43480000;
      local_1c0[0][7] = 0xc2280000;
      local_1c0[0][8] = 0xbf800000;
      local_1c0[0][9] = 0xbf800000;
      local_1c0[0][10] = 0xc2200000;
      local_1c0[0][0xb] = 0x43720000;
      local_1c0[0][0xc] = 0x3f800000;
      local_1c0[0][0xd] = 0xbf800000;
      local_1c0[0][0xe] = 0x43480000;
      local_1c0[0][0xf] = 0x43720000;
      uVar6 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_14)(uVar6,*(undefined8 *)(lVar1 + lVar8),0);
    }
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_15)(uVar6,4,0);
    uVar6 = 1;
  }
  return uVar6;
}

