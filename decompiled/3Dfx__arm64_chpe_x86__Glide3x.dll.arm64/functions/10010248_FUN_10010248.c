/*
 * FUN_10010248 at 10010248
 * undefined FUN_10010248(void)
 * Address ranges: 10010248-10010387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10010248(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  byte bVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined1 auStack_60 [80];
  
  iVar2 = *(int *)(param_1 + 0x1b0);
  puVar1 = (undefined8 *)(iVar2 + 0x3250);
  puVar4 = (undefined8 *)FUN_1000f0b0(auStack_60);
  local_68 = 0;
  uVar8 = *puVar4;
  uVar7 = puVar4[3];
  uVar6 = puVar4[2];
  local_70 = 0xffffffff00000000;
  *(undefined8 *)(iVar2 + 0x3258) = puVar4[1];
  *puVar1 = uVar8;
  *(undefined8 *)(iVar2 + 0x3268) = uVar7;
  *(undefined8 *)(iVar2 + 0x3260) = uVar6;
  uVar8 = puVar4[4];
  uVar7 = puVar4[7];
  uVar6 = puVar4[6];
  uVar5 = 0;
  *(undefined8 *)(iVar2 + 0x3278) = puVar4[5];
  *(undefined8 *)(iVar2 + 0x3270) = uVar8;
  *(undefined8 *)(iVar2 + 0x3288) = uVar7;
  *(undefined8 *)(iVar2 + 0x3280) = uVar6;
  uVar6 = puVar4[8];
  *(undefined8 *)(iVar2 + 0x3298) = puVar4[9];
  *(undefined8 *)(iVar2 + 0x3290) = uVar6;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  do {
    bVar3 = (&DAT_100a3848)[uVar5];
    *(uint *)((int)&local_150 + uVar5 * 0x10 + 4) = (uint)bVar3;
    *(int *)(&uStack_148 + uVar5 * 2) = (int)(char)(&DAT_100a3838)[uVar5];
    iVar2 = uVar5 * 0x10;
    uVar5 = uVar5 + 1;
    *(uint *)((int)&uStack_148 + iVar2 + 4) = (int)puVar1 + (uint)bVar3 * 4;
  } while (uVar5 < 0xe);
  FUN_1000f1e8(&local_150,puVar1,0,0,1);
  *(undefined8 *)(param_1 + 0xc) = uStack_148;
  *(undefined8 *)(param_1 + 4) = local_150;
  *(undefined8 *)(param_1 + 0x1c) = uStack_138;
  *(undefined8 *)(param_1 + 0x14) = uStack_140;
  *(undefined8 *)(param_1 + 0x2c) = uStack_128;
  *(undefined8 *)(param_1 + 0x24) = local_130;
  *(undefined8 *)(param_1 + 0x3c) = uStack_118;
  *(undefined8 *)(param_1 + 0x34) = uStack_120;
  *(undefined8 *)(param_1 + 0x4c) = uStack_108;
  *(undefined8 *)(param_1 + 0x44) = local_110;
  *(undefined8 *)(param_1 + 0x5c) = uStack_f8;
  *(undefined8 *)(param_1 + 0x54) = uStack_100;
  *(undefined8 *)(param_1 + 0x6c) = uStack_e8;
  *(undefined8 *)(param_1 + 100) = local_f0;
  *(undefined8 *)(param_1 + 0x7c) = uStack_d8;
  *(undefined8 *)(param_1 + 0x74) = uStack_e0;
  *(undefined8 *)(param_1 + 0x8c) = uStack_c8;
  *(undefined8 *)(param_1 + 0x84) = local_d0;
  *(undefined8 *)(param_1 + 0x9c) = uStack_b8;
  *(undefined8 *)(param_1 + 0x94) = uStack_c0;
  *(undefined8 *)(param_1 + 0xac) = uStack_a8;
  *(undefined8 *)(param_1 + 0xa4) = local_b0;
  *(undefined8 *)(param_1 + 0xbc) = uStack_98;
  *(undefined8 *)(param_1 + 0xb4) = uStack_a0;
  *(undefined8 *)(param_1 + 0xcc) = uStack_88;
  *(undefined8 *)(param_1 + 0xc4) = local_90;
  *(undefined8 *)(param_1 + 0xdc) = uStack_78;
  *(undefined8 *)(param_1 + 0xd4) = uStack_80;
  *(undefined8 *)(param_1 + 0xe4) = local_70;
  *(undefined4 *)(param_1 + 0xec) = local_68;
  return;
}

