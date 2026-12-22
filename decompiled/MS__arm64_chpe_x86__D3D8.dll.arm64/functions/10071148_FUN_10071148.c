/*
 * FUN_10071148 at 10071148
 * undefined FUN_10071148(void)
 * Address ranges: 10071148-10071467
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10071148(undefined8 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int local_170;
  int iStack_16c;
  undefined4 local_168;
  undefined1 local_164;
  undefined4 local_160;
  undefined8 local_15c;
  undefined8 local_154;
  undefined1 local_14c;
  undefined1 local_14b;
  undefined2 local_14a;
  undefined4 local_148;
  undefined8 local_144;
  undefined8 local_13c;
  undefined1 local_134;
  undefined1 local_133;
  undefined2 local_132;
  undefined4 local_130;
  undefined8 local_12c;
  undefined8 local_124;
  undefined1 local_11c;
  undefined1 local_11b;
  undefined2 local_11a;
  undefined4 local_118;
  undefined8 local_114;
  undefined8 local_10c;
  undefined1 local_104;
  undefined1 local_103;
  undefined2 local_102;
  undefined4 local_100;
  undefined8 local_fc;
  undefined8 local_f4;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined2 local_ea;
  undefined4 local_e8;
  undefined8 local_e4;
  undefined8 local_dc;
  undefined1 local_d4;
  undefined1 local_d3;
  undefined2 local_d2;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined1 local_bc;
  undefined1 local_bb;
  undefined2 local_ba;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined8 local_ac;
  undefined1 local_a4;
  undefined1 local_a3;
  undefined2 local_a2;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined8 local_94;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined2 local_8a;
  undefined4 local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined1 local_74;
  undefined1 local_73;
  undefined2 local_72;
  undefined4 local_70;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined2 local_5a;
  undefined4 local_58;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined1 local_44;
  undefined1 local_43;
  undefined2 local_42;
  undefined4 local_40;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined2 local_2a;
  undefined8 local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_14a = 0;
  local_28 = 0x4e475349;
  local_132 = 0;
  local_144 = 8;
  local_12c = 0;
  local_14c = 0xf;
  local_154 = 3;
  local_134 = 0xf;
  local_11c = 0xf;
  local_11a = 0;
  local_104 = 0xf;
  local_102 = 0;
  local_ec = 0xf;
  local_ea = 0;
  local_e4 = 0;
  local_d4 = 0xf;
  local_d2 = 0;
  bVar2 = *(char *)(param_3 + 0x49) != '\0';
  uStack_20 = 0xd;
  if (bVar2) {
    uStack_20 = 0xe;
  }
  uStack_1c = 8;
  local_160 = 0x158;
  if (!bVar2) {
    local_160 = 0x140;
  }
  local_15c = 0x100000000;
  local_14b = *(undefined1 *)(param_3 + 0x3c);
  local_148 = 0x164;
  if (!bVar2) {
    local_148 = 0x14c;
  }
  local_13c = 0x100000003;
  local_133 = *(undefined1 *)(param_3 + 0x3d);
  local_130 = 0x16d;
  if (!bVar2) {
    local_130 = 0x155;
  }
  local_10c = 0x300000003;
  local_103 = *(undefined1 *)(param_3 + 0x3f);
  local_124 = 0x200000003;
  local_11b = *(undefined1 *)(param_3 + 0x3e);
  local_fc = 9;
  local_f4 = 0x400000003;
  local_eb = *(undefined1 *)(param_3 + 0x40);
  local_114 = 1;
  local_cc = 1;
  local_dc = 0x500000003;
  local_d3 = *(undefined1 *)(param_3 + 0x41);
  local_c4 = 0x600000003;
  local_9c = 3;
  local_94 = 0x800000003;
  local_8b = *(undefined1 *)(param_3 + 0x44);
  local_bb = *(undefined1 *)(param_3 + 0x42);
  local_84 = 4;
  uStack_7c = 0x900000003;
  local_73 = *(undefined1 *)(param_3 + 0x45);
  uStack_3c = 7;
  uStack_6c = 5;
  uStack_64 = 0xa00000003;
  local_5b = *(undefined1 *)(param_3 + 0x46);
  local_b4 = 2;
  uStack_34 = 0xc00000003;
  local_2b = *(undefined1 *)(param_3 + 0x48);
  local_ac = 0x700000003;
  local_a3 = *(undefined1 *)(param_3 + 0x43);
  local_bc = 0xf;
  uStack_54 = 6;
  uStack_4c = 0xb00000003;
  local_43 = *(undefined1 *)(param_3 + 0x47);
  local_ba = 0;
  local_a4 = 0xf;
  local_a2 = 0;
  local_8c = 0xf;
  local_8a = 0;
  local_74 = 0xf;
  local_72 = 0;
  local_5c = 0xf;
  local_5a = 0;
  local_44 = 0xf;
  local_42 = 0;
  local_2c = 0xf;
  local_2a = 0;
  local_168 = 0x210;
  local_164 = 1;
  local_118 = local_130;
  local_100 = local_148;
  local_e8 = local_148;
  local_d0 = local_148;
  local_b8 = local_148;
  local_a0 = local_148;
  local_88 = local_148;
  local_70 = local_148;
  local_58 = local_148;
  local_40 = local_148;
  local_170 = FUN_1011e290(0x210);
  iStack_16c = local_170;
  FUN_1010baf8(&local_170,&local_28,0x10);
  FUN_1010baf8(&local_170,&local_160,0x138);
  FUN_1010baf8(&local_170,s_SV_POSITION_1014b840,0x1b);
  FUN_1010baf8(&local_170,&DAT_1014b83c,-(iStack_16c - local_170) & 3);
  iVar1 = local_170;
  *(int *)(local_170 + 4) = (iStack_16c - local_170) + -8;
  FUN_1010baf8(param_2,local_170,iStack_16c - local_170);
  FUN_1011e2b0(iVar1);
  return 1;
}

