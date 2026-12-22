/*
 * FUN_180180378 at 180180378
 * undefined FUN_180180378(void)
 * Address ranges: 180180378-18018064f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180180378(undefined8 param_1,longlong param_2,longlong *param_3,longlong param_4,
             longlong param_5,uint param_6,undefined8 *param_7)

{
  uint uVar1;
  byte bVar2;
  longlong lVar3;
  bool bVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 local_140 [4];
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined8 local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  uint local_118;
  undefined1 local_114;
  byte local_113;
  undefined2 local_112;
  longlong local_110;
  longlong lStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  longlong *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_110 = 0x43425844;
  lStack_108 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_100 = 0x100000000;
  local_f8 = 0x300000000;
  uVar8 = 0;
  local_d0 = param_1;
  local_c8 = param_7;
  uVar5 = FUN_18020d770(param_3,&local_110,0x2c);
  *(undefined8 *)(param_2 + 0xec) = 0;
  *(undefined8 *)(param_2 + 0xe4) = 0;
  *(undefined8 *)(param_2 + 0xfc) = 0;
  *(undefined8 *)(param_2 + 0xf4) = 0;
  *(undefined8 *)(param_2 + 0x10c) = 0;
  *(undefined8 *)(param_2 + 0x104) = 0;
  *(undefined8 *)(param_2 + 0x11c) = 0;
  *(undefined8 *)(param_2 + 0x114) = 0;
  *(undefined8 *)(param_2 + 300) = 0;
  *(undefined8 *)(param_2 + 0x124) = 0;
  *(undefined8 *)(param_2 + 0x13c) = 0;
  *(undefined8 *)(param_2 + 0x134) = 0;
  *(undefined8 *)(param_2 + 0x14c) = 0;
  *(undefined8 *)(param_2 + 0x144) = 0;
  *(undefined8 *)(param_2 + 0x15c) = 0;
  *(undefined8 *)(param_2 + 0x154) = 0;
  *(undefined8 *)(param_2 + 0x16c) = 0;
  *(undefined8 *)(param_2 + 0x164) = 0;
  *(undefined8 *)(param_2 + 0x17c) = 0;
  *(undefined8 *)(param_2 + 0x174) = 0;
  *(undefined8 *)(param_2 + 0x18c) = 0;
  *(undefined8 *)(param_2 + 0x184) = 0;
  *(undefined8 *)(param_2 + 0x19c) = 0;
  *(undefined8 *)(param_2 + 0x194) = 0;
  *(undefined8 *)(param_2 + 0x1a4) = 0;
  *(undefined4 *)(param_2 + 0xe0) = 0x410802;
  *(undefined8 *)(param_2 + 0xb8) = 0x41040000110400;
  *(undefined4 *)(param_2 + 0xc0) = 0x20000d00;
  *(undefined8 *)(param_2 + 0xd8) = 0x11080000210800;
  *(undefined8 *)(param_2 + 0xd0) = 0x31080000410800;
  *(undefined1 *)(param_2 + 0x1cc) = 0;
  bVar4 = (*(int *)(param_2 + 0x20) - 0x10051U & 0xfffeffff) != 0;
  *(bool *)(param_2 + 0x1cb) = bVar4;
  if (bVar4) {
    cVar7 = '\0';
    uVar6 = 0;
    do {
      *(char *)(param_2 + 0x146 + uVar6) = cVar7;
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar1;
      cVar7 = cVar7 + '\x01';
    } while (uVar1 < 0x11);
  }
  uVar6 = 0;
  if (param_6 != 0) {
    do {
      auVar11._8_8_ = param_2;
      auVar11._0_8_ = uVar5;
      if (*(char *)(param_4 + uVar6) != '\x11') {
        auVar11 = FUN_180185b88();
      }
      param_2 = auVar11._8_8_;
      uVar5 = auVar11._0_8_;
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar1;
    } while (uVar1 < param_6);
  }
  *(int *)(*param_3 + 0x20) = (int)param_3[1] - (int)*param_3;
  uVar6 = FUN_180185ec8(uVar5,param_3,param_2,0);
  if ((uVar6 & 1) != 0) {
    *(int *)(*param_3 + 0x24) = (int)param_3[1] - (int)*param_3;
    local_e0 = (longlong *)0x4e47534f;
    uStack_d8 = 0x800000000;
    local_100 = 0x210;
    local_f8 = CONCAT71(local_f8._1_7_,1);
    local_110 = FUN_18021c090(0x210);
    lStack_108 = local_110;
    uVar5 = FUN_18020d770(&local_110,&local_e0,0x10);
    uVar6 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    if (param_6 != 0) {
      local_134 = 0;
      local_e0 = param_3;
      do {
        bVar2 = *(byte *)(param_4 + uVar6);
        local_130 = 0;
        local_13c = 0;
        local_138 = 3;
        local_140[0] = 0xf;
        FUN_180185cb8(uVar5,param_2,(ulonglong)bVar2,&local_130,&local_13c,&local_138,local_140,1);
        local_128 = FUN_18020b6b0(&local_c0,local_130);
        local_112 = 0;
        uStack_124 = local_13c;
        local_120 = 0;
        uStack_11c = local_138;
        local_118 = (uint)uVar6 & 0xff;
        local_114 = local_140[0];
        local_113 = ~*(byte *)(param_5 + (ulonglong)bVar2);
        uVar5 = FUN_18020d770(&local_110,&local_128,0x18);
        uVar1 = (uint)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
        param_3 = local_e0;
        uVar8 = local_134;
      } while (uVar1 < param_6);
    }
    FUN_18020b988(&local_110,param_6,&local_c0);
    lVar3 = local_110;
    FUN_18020d770(param_3,local_110,lStack_108 - local_110);
    FUN_18021c0c0(lVar3);
    *(int *)(*param_3 + 0x28) = (int)param_3[1] - (int)*param_3;
    uVar6 = FUN_18017f778(local_d0,param_3,param_2,param_4,param_5,param_6);
    if ((uVar6 & 1) != 0) {
      FUN_18020b710(param_3);
      if (local_c8 != (undefined8 *)0x0) {
        uVar5 = *(undefined8 *)(param_2 + 0x28);
        uVar10 = *(undefined8 *)(param_2 + 0x40);
        uVar9 = *(undefined8 *)(param_2 + 0x38);
        local_c8[1] = *(undefined8 *)(param_2 + 0x30);
        *local_c8 = uVar5;
        local_c8[3] = uVar10;
        local_c8[2] = uVar9;
        local_c8[4] = *(undefined8 *)(param_2 + 0x48);
      }
      uVar8 = 1;
    }
  }
  return uVar8;
}

