/*
 * FUN_1009f290 at 1009f290
 * undefined FUN_1009f290(void)
 * Address ranges: 1009f290-1009f62f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009f290(undefined8 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_1c0;
  int iStack_1bc;
  undefined4 local_1b8;
  undefined1 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  int local_1a8 [5];
  byte local_194;
  byte local_193;
  undefined2 local_192;
  int local_190 [5];
  byte local_17c;
  byte local_17b;
  undefined2 local_17a;
  undefined8 local_178;
  int local_170;
  undefined4 uStack_16c;
  int local_168 [7];
  undefined8 local_14c;
  undefined8 local_144;
  undefined4 local_13c;
  int iStack_138;
  undefined8 local_134;
  undefined8 local_12c;
  undefined4 local_124;
  int iStack_120;
  undefined8 local_11c;
  undefined8 local_114;
  undefined4 local_10c;
  int iStack_108;
  undefined8 local_104;
  undefined8 local_fc;
  undefined4 local_f4;
  int iStack_f0;
  undefined8 local_ec;
  undefined8 local_e4;
  undefined4 local_dc;
  int iStack_d8;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined8 uStack_a4;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  int iStack_90;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  int iStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  int iStack_60;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  int iStack_48;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined4 local_34;
  
  uVar8 = 0;
  uVar5 = 0;
  do {
    local_1b0 = *(undefined4 *)(param_3 + 8);
    iVar6 = (int)uVar5 >> 3;
    uVar1 = uVar5 & 7;
    uVar5 = uVar5 + 1;
    if ((*(byte *)((int)&local_1b0 + iVar6) >> (ulonglong)uVar1 & 1) != 0) {
      uVar8 = uVar8 + 1;
    }
  } while (uVar5 < 6);
  local_134 = 0;
  local_11c = 1;
  bVar2 = *(byte *)(uVar8 + 0x10187408);
  local_ec = 0;
  local_d4 = 1;
  bVar3 = *(byte *)(uVar8 + 0x10187400);
  iVar6 = 0xd;
  if (uVar8 != 0) {
    iVar6 = 0xe;
  }
  iVar6 = (uint)(4 < uVar8) + iVar6;
  local_178 = 0x4e47534f;
  local_1a8[0] = 0x18;
  if (uVar8 < 5) {
    local_1a8[0] = 0;
  }
  bVar4 = uVar8 == 0;
  local_168[0] = 0x158;
  if (bVar4) {
    local_168[0] = 0x140;
  }
  local_168[0] = local_1a8[0] + local_168[0];
  local_168[1] = 0;
  local_168[2] = 1;
  local_168[6] = 0x164;
  if (bVar4) {
    local_168[6] = 0x14c;
  }
  uStack_16c = 8;
  local_14c = 8;
  local_144 = 0x100000003;
  iStack_138 = 0x16d;
  if (bVar4) {
    iStack_138 = 0x155;
  }
  iStack_138 = local_1a8[0] + iStack_138;
  local_12c = 0x200000003;
  local_168[3] = 3;
  local_168[4] = 0;
  local_114 = 0x300000003;
  uStack_a4 = 3;
  local_104 = 9;
  uStack_9c = 0x800000003;
  local_fc = 0x400000003;
  uStack_8c = 4;
  local_168[6] = local_1a8[0] + local_168[6];
  local_e4 = 0x500000003;
  local_168[5] = 0xf;
  uStack_cc = 0x600000003;
  local_13c = 0xf;
  uStack_bc = 2;
  uStack_b4 = 0x700000003;
  local_124 = 0xf;
  local_10c = 0xf;
  local_f4 = 0xf;
  local_dc = 0xf;
  uStack_c4 = 0xf;
  uStack_ac = 0xf;
  uStack_94 = 0xf;
  uStack_84 = 0x900000003;
  uStack_7c = 0xf;
  uStack_64 = 0xf;
  uStack_4c = 0xf;
  uStack_44 = 7;
  uStack_3c = 0xc00000003;
  local_34 = 0xf;
  iVar7 = 0x173;
  if (bVar4) {
    iVar7 = 0x15b;
  }
  uStack_74 = 5;
  local_1a8[0] = local_1a8[0] + iVar7;
  local_192 = 0;
  local_1a8[1] = 0;
  local_1a8[2] = 2;
  local_1a8[3] = 3;
  local_1a8[4] = 0xd;
  uStack_6c = 0xa00000003;
  local_190[1] = 1;
  local_190[2] = 2;
  local_190[3] = 3;
  local_190[4] = 0xe;
  uStack_5c = 6;
  local_1b8 = 0x210;
  uStack_54 = 0xb00000003;
  local_17a = 0;
  local_1b4 = 1;
  local_190[0] = local_1a8[0];
  local_170 = iVar6;
  iStack_120 = iStack_138;
  iStack_108 = local_168[6];
  iStack_f0 = local_168[6];
  iStack_d8 = local_168[6];
  iStack_c0 = local_168[6];
  iStack_a8 = local_168[6];
  iStack_90 = local_168[6];
  iStack_78 = local_168[6];
  iStack_60 = local_168[6];
  iStack_48 = local_168[6];
  local_1c0 = FUN_10156250(0x210);
  iStack_1bc = local_1c0;
  FUN_10143a88(&local_1c0,&local_178,0x10);
  FUN_10143a88(&local_1c0,local_168,0x138);
  local_193 = ~bVar2 & 0xf;
  local_17b = ~bVar3 & 0xf;
  local_194 = bVar2;
  local_17c = bVar3;
  if (bVar2 != 0) {
    FUN_10143a88(&local_1c0,local_1a8,0x18);
  }
  if (bVar3 != 0) {
    FUN_10143a88(&local_1c0,local_190,0x18);
  }
  FUN_10143a88(&local_1c0,s__SV_POSITION_10193d2f + 1,0xc);
  FUN_10143a88(&local_1c0,s_TEXCOORD_10193d3c,9);
  FUN_10143a88(&local_1c0,s_COLOR_10193d45,6);
  if (uVar8 != 0) {
    FUN_10143a88(&local_1c0,s_SV_CLIPDISTANCE_10193d4b,0x10);
  }
  local_1ac = 0xabababab;
  FUN_10143a88(&local_1c0,&local_1ac,-(iStack_1bc - local_1c0) & 3);
  iVar7 = local_1c0;
  *(int *)(local_1c0 + 4) = (iStack_1bc - local_1c0) + -8;
  FUN_10143a88(param_2,local_1c0,iStack_1bc - local_1c0);
  FUN_10156270(iVar7);
  return iVar6;
}

