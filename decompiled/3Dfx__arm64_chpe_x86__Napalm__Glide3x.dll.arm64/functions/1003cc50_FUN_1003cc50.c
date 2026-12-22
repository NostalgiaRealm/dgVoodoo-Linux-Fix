/*
 * FUN_1003cc50 at 1003cc50
 * undefined FUN_1003cc50(void)
 * Address ranges: 1003cc50-1003ce8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003cc50(int param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  code *extraout_w11;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 auStack_70 [80];
  
  uVar6 = (uint)param_2;
  if ((0x21 < uVar6) || ((0x240800000U >> (param_2 & 0x3f) & 1) == 0)) {
    if (uVar6 == 0x1d) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_1);
      return 0;
    }
    if (uVar6 != 0x29) {
      return 0;
    }
    FUN_1003d388(param_1 + 0x4090,0,0);
    iVar4 = *(int *)(param_1 + 0x4240);
    puVar1 = (undefined8 *)(iVar4 + 0x35d0);
    puVar3 = (undefined8 *)FUN_10011190(auStack_70);
    local_78 = 0;
    uVar9 = *puVar3;
    uVar8 = puVar3[3];
    uVar7 = puVar3[2];
    local_80 = 0xffffffff00000000;
    *(undefined8 *)(iVar4 + 0x35d8) = puVar3[1];
    *puVar1 = uVar9;
    *(undefined8 *)(iVar4 + 0x35e8) = uVar8;
    *(undefined8 *)(iVar4 + 0x35e0) = uVar7;
    uVar9 = puVar3[4];
    uVar8 = puVar3[7];
    uVar7 = puVar3[6];
    uVar6 = 0;
    *(undefined8 *)(iVar4 + 0x35f8) = puVar3[5];
    *(undefined8 *)(iVar4 + 0x35f0) = uVar9;
    *(undefined8 *)(iVar4 + 0x3608) = uVar8;
    *(undefined8 *)(iVar4 + 0x3600) = uVar7;
    uVar7 = puVar3[8];
    *(undefined8 *)(iVar4 + 0x3618) = puVar3[9];
    *(undefined8 *)(iVar4 + 0x3610) = uVar7;
    uStack_158 = 0;
    local_160 = 0;
    uStack_148 = 0;
    uStack_150 = 0;
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    uStack_130 = 0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    do {
      bVar2 = (&DAT_100a9e70)[uVar6];
      *(uint *)((int)&local_160 + uVar6 * 0x10 + 4) = (uint)bVar2;
      *(int *)(&uStack_158 + uVar6 * 2) = (int)(char)(&DAT_100a9e60)[uVar6];
      iVar4 = uVar6 * 0x10;
      uVar6 = uVar6 + 1;
      *(uint *)((int)&uStack_158 + iVar4 + 4) = (int)puVar1 + (uint)bVar2 * 4;
    } while (uVar6 < 0xe);
    FUN_100112c8(&local_160,puVar1,0,0,1);
    *(undefined8 *)(param_1 + 0x409c) = uStack_158;
    *(undefined8 *)(param_1 + 0x4094) = local_160;
    *(undefined8 *)(param_1 + 0x40ac) = uStack_148;
    *(undefined8 *)(param_1 + 0x40a4) = uStack_150;
    *(undefined8 *)(param_1 + 0x40bc) = uStack_138;
    *(undefined8 *)(param_1 + 0x40b4) = local_140;
    *(undefined8 *)(param_1 + 0x40cc) = uStack_128;
    *(undefined8 *)(param_1 + 0x40c4) = uStack_130;
    *(undefined8 *)(param_1 + 0x40dc) = uStack_118;
    *(undefined8 *)(param_1 + 0x40d4) = local_120;
    *(undefined8 *)(param_1 + 0x40ec) = uStack_108;
    *(undefined8 *)(param_1 + 0x40e4) = uStack_110;
    *(undefined8 *)(param_1 + 0x40fc) = uStack_f8;
    *(undefined8 *)(param_1 + 0x40f4) = local_100;
    *(undefined8 *)(param_1 + 0x410c) = uStack_e8;
    *(undefined8 *)(param_1 + 0x4104) = uStack_f0;
    *(undefined8 *)(param_1 + 0x411c) = uStack_d8;
    *(undefined8 *)(param_1 + 0x4114) = local_e0;
    *(undefined8 *)(param_1 + 0x412c) = uStack_c8;
    *(undefined8 *)(param_1 + 0x4124) = uStack_d0;
    *(undefined8 *)(param_1 + 0x413c) = uStack_b8;
    *(undefined8 *)(param_1 + 0x4134) = local_c0;
    *(undefined8 *)(param_1 + 0x414c) = uStack_a8;
    *(undefined8 *)(param_1 + 0x4144) = uStack_b0;
    *(undefined8 *)(param_1 + 0x415c) = uStack_98;
    *(undefined8 *)(param_1 + 0x4154) = local_a0;
    *(undefined8 *)(param_1 + 0x416c) = uStack_88;
    *(undefined8 *)(param_1 + 0x4164) = uStack_90;
    *(undefined8 *)(param_1 + 0x4174) = local_80;
    *(undefined4 *)(param_1 + 0x417c) = local_78;
    *(undefined1 *)(param_1 + 0x3650) = 1;
    return 1;
  }
  FUN_10017308(param_1,1);
  if (uVar6 == 0x17) {
    puVar5 = (undefined4 *)(param_1 + 0x2d44);
    iVar4 = 0x2d74;
  }
  else if (uVar6 == 0x1e) {
    puVar5 = (undefined4 *)(param_1 + 0x2d40);
    iVar4 = 0x2d70;
  }
  else {
    if (uVar6 != 0x21) goto LAB_1003cce4;
    puVar5 = (undefined4 *)(param_1 + 0x2d48);
    iVar4 = 0x2d78;
  }
  *(undefined4 *)(param_1 + iVar4) = *puVar5;
LAB_1003cce4:
  FUN_10017090(param_1);
  return 0;
}

