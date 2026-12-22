/*
 * FUN_10038660 at 10038660
 * undefined FUN_10038660(void)
 * Address ranges: 10038660-1003889f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10038660(int param_1,ulonglong param_2)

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
    FUN_1003ec40(param_1 + 0x3d10,0,0);
    iVar4 = *(int *)(param_1 + 0x3ec0);
    puVar1 = (undefined8 *)(iVar4 + 0x3250);
    puVar3 = (undefined8 *)FUN_1000f0b0(auStack_70);
    local_78 = 0;
    uVar9 = *puVar3;
    uVar8 = puVar3[3];
    uVar7 = puVar3[2];
    local_80 = 0xffffffff00000000;
    *(undefined8 *)(iVar4 + 0x3258) = puVar3[1];
    *puVar1 = uVar9;
    *(undefined8 *)(iVar4 + 0x3268) = uVar8;
    *(undefined8 *)(iVar4 + 0x3260) = uVar7;
    uVar9 = puVar3[4];
    uVar8 = puVar3[7];
    uVar7 = puVar3[6];
    uVar6 = 0;
    *(undefined8 *)(iVar4 + 0x3278) = puVar3[5];
    *(undefined8 *)(iVar4 + 0x3270) = uVar9;
    *(undefined8 *)(iVar4 + 0x3288) = uVar8;
    *(undefined8 *)(iVar4 + 0x3280) = uVar7;
    uVar7 = puVar3[8];
    *(undefined8 *)(iVar4 + 0x3298) = puVar3[9];
    *(undefined8 *)(iVar4 + 0x3290) = uVar7;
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
      bVar2 = (&DAT_100a3848)[uVar6];
      *(uint *)((int)&local_160 + uVar6 * 0x10 + 4) = (uint)bVar2;
      *(int *)(&uStack_158 + uVar6 * 2) = (int)(char)(&DAT_100a3838)[uVar6];
      iVar4 = uVar6 * 0x10;
      uVar6 = uVar6 + 1;
      *(uint *)((int)&uStack_158 + iVar4 + 4) = (int)puVar1 + (uint)bVar2 * 4;
    } while (uVar6 < 0xe);
    FUN_1000f1e8(&local_160,puVar1,0,0,1);
    *(undefined8 *)(param_1 + 0x3d1c) = uStack_158;
    *(undefined8 *)(param_1 + 0x3d14) = local_160;
    *(undefined8 *)(param_1 + 0x3d2c) = uStack_148;
    *(undefined8 *)(param_1 + 0x3d24) = uStack_150;
    *(undefined8 *)(param_1 + 0x3d3c) = uStack_138;
    *(undefined8 *)(param_1 + 0x3d34) = local_140;
    *(undefined8 *)(param_1 + 0x3d4c) = uStack_128;
    *(undefined8 *)(param_1 + 0x3d44) = uStack_130;
    *(undefined8 *)(param_1 + 0x3d5c) = uStack_118;
    *(undefined8 *)(param_1 + 0x3d54) = local_120;
    *(undefined8 *)(param_1 + 0x3d6c) = uStack_108;
    *(undefined8 *)(param_1 + 0x3d64) = uStack_110;
    *(undefined8 *)(param_1 + 0x3d7c) = uStack_f8;
    *(undefined8 *)(param_1 + 0x3d74) = local_100;
    *(undefined8 *)(param_1 + 0x3d8c) = uStack_e8;
    *(undefined8 *)(param_1 + 0x3d84) = uStack_f0;
    *(undefined8 *)(param_1 + 0x3d9c) = uStack_d8;
    *(undefined8 *)(param_1 + 0x3d94) = local_e0;
    *(undefined8 *)(param_1 + 0x3dac) = uStack_c8;
    *(undefined8 *)(param_1 + 0x3da4) = uStack_d0;
    *(undefined8 *)(param_1 + 0x3dbc) = uStack_b8;
    *(undefined8 *)(param_1 + 0x3db4) = local_c0;
    *(undefined8 *)(param_1 + 0x3dcc) = uStack_a8;
    *(undefined8 *)(param_1 + 0x3dc4) = uStack_b0;
    *(undefined8 *)(param_1 + 0x3ddc) = uStack_98;
    *(undefined8 *)(param_1 + 0x3dd4) = local_a0;
    *(undefined8 *)(param_1 + 0x3dec) = uStack_88;
    *(undefined8 *)(param_1 + 0x3de4) = uStack_90;
    *(undefined8 *)(param_1 + 0x3df4) = local_80;
    *(undefined4 *)(param_1 + 0x3dfc) = local_78;
    *(undefined1 *)(param_1 + 0x32d0) = 1;
    return 1;
  }
  FUN_10015f70(param_1,1);
  if (uVar6 == 0x17) {
    puVar5 = (undefined4 *)(param_1 + 0x2bfc);
    iVar4 = 0x2c2c;
  }
  else if (uVar6 == 0x1e) {
    puVar5 = (undefined4 *)(param_1 + 0x2bf8);
    iVar4 = 0x2c28;
  }
  else {
    if (uVar6 != 0x21) goto LAB_100386f4;
    puVar5 = (undefined4 *)(param_1 + 0x2c00);
    iVar4 = 0x2c30;
  }
  *(undefined4 *)(param_1 + iVar4) = *puVar5;
LAB_100386f4:
  FUN_10015cf8(param_1);
  return 0;
}

