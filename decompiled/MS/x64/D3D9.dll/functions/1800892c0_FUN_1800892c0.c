/*
 * FUN_1800892c0 at 1800892c0
 * undefined __fastcall FUN_1800892c0(longlong param_1, undefined4 * param_2, longlong param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1800892c0-180089701
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800892c0(longlong param_1,undefined4 *param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  float fVar8;
  undefined4 local_res20 [2];
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  float local_178 [3];
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int local_160 [4];
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  uint local_e8;
  uint local_e4;
  undefined1 local_b8 [40];
  undefined8 local_90;
  undefined8 local_88;
  
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_res20[0] = param_4;
  if ((*(longlong *)(param_2 + 0x14) != 0) || (*(longlong *)(param_2 + 0x16) != 0)) {
    FUN_1800da6c8(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),4,
                  (longlong)&local_108,0);
  }
  if ((char)param_5 == '\0') {
    FUN_1800fa68c(local_b8,0,0x80);
    local_90 = *(undefined8 *)(param_2 + 0x14);
    local_88 = *(undefined8 *)(param_2 + 0x16);
    FUN_1800da3c0(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),0,0x10,
                  (longlong)local_b8);
  }
  local_108 = *(undefined8 *)(param_2 + 0xe);
  uStack_100 = *(undefined8 *)(param_2 + 0x10);
  FUN_1800da6c8(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),4,
                (longlong)&local_108,*(longlong *)(param_2 + 0x1a));
  FUN_1800da5c8(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),5,
                *(longlong *)(param_1 + 0x1d0b8),*(longlong *)(param_1 + 0x1d0b0),param_3,0);
  puVar1 = (undefined8 *)(param_1 + 0x1d510);
  plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
  (**(code **)(*plVar6 + 0x80))(plVar6,0,1,puVar1);
  uVar7 = 1;
  plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
  (**(code **)(*plVar6 + 0x38))(plVar6,0,1,puVar1);
  puVar11 = &param_5;
  puVar9 = local_res20;
  local_res20[0] = 0x10;
  param_5 = 0;
  FUN_1800da460(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),uVar7,1,
                param_1 + 0x1d508,(longlong)puVar9,(longlong)puVar11);
  uVar10 = (undefined4)((ulonglong)puVar9 >> 0x20);
  uVar12 = (undefined4)((ulonglong)puVar11 >> 0x20);
  FUN_1800da55c(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),0,0);
  plVar6 = *(longlong **)(param_2 + 0xc);
  if (plVar6 == (longlong *)0x0) {
    plVar6 = *(longlong **)(param_2 + 0x18);
  }
  (**(code **)(*plVar6 + 0x50))(plVar6,&local_e8);
  bVar2 = (byte)param_2[8] & 0x1f;
  bVar3 = (byte)param_2[8] & 0x1f;
  local_178[0] = 0.0;
  local_178[1] = 0.0;
  uVar4 = 1;
  if (local_e8 >> bVar2 != 0) {
    uVar4 = local_e8 >> bVar2;
  }
  local_168 = 0;
  local_164 = 0x3f800000;
  uVar5 = 1;
  if (local_e4 >> bVar3 != 0) {
    uVar5 = local_e4 >> bVar3;
  }
  local_178[2] = (float)(int)uVar4;
  local_16c = (float)(int)uVar5;
  FUN_1800da1dc(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),local_178);
  *(float *)(param_1 + 0x1ce94) = (float)(int)uVar5;
  *(float *)(param_1 + 0x1ce90) = (float)(int)uVar4;
  *(undefined4 *)(param_1 + 0x1cef0) = param_2[10];
  *(undefined4 *)(param_1 + 0x1cef4) = param_2[0xb];
  *(float *)(param_1 + 0x1cf40) = (float)(uint)param_2[10];
  *(float *)(param_1 + 0x1cf44) = (float)(uint)param_2[0xb];
  fVar8 = (float)param_2[6];
  if (fVar8 < (float)param_2[4] || fVar8 == (float)param_2[4]) {
    fVar8 = (float)param_2[4];
  }
  else {
    fVar8 = fVar8 - 0.495;
  }
  *(float *)(param_1 + 0x1cef8) = fVar8;
  fVar8 = (float)param_2[7];
  if (fVar8 < (float)param_2[5] || fVar8 == (float)param_2[5]) {
    fVar8 = (float)param_2[5];
  }
  else {
    fVar8 = fVar8 - 0.495;
  }
  *(float *)(param_1 + 0x1cefc) = fVar8;
  plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
  (**(code **)(*plVar6 + 0x180))
            (plVar6,*puVar1,0,0,(float *)(param_1 + 0x1ce90),CONCAT44(uVar10,0xd0),
             CONCAT44(uVar12,0xd0));
  local_144 = param_2[1];
  local_13c = param_2[5];
  local_148 = *param_2;
  local_140 = param_2[4];
  local_138 = param_2[2];
  local_130 = param_2[6];
  local_160[0] = *(int *)(param_1 + 0x1cf50);
  local_124 = param_2[3];
  local_11c = param_2[7];
  if (local_160[0] == 0x100) {
    *(undefined4 *)(param_1 + 0x1cf50) = 0;
    local_160[0] = 0;
  }
  local_160[0] = local_160[0] * 0x40;
  local_160[3] = local_160[0] + 0x40;
  local_160[1] = 0;
  local_160[2] = 0;
  local_150 = 1;
  local_14c = 1;
  plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
  local_134 = local_144;
  local_12c = local_13c;
  local_128 = local_148;
  local_120 = local_140;
  local_118 = local_138;
  local_114 = local_124;
  local_110 = local_130;
  local_10c = local_11c;
  (**(code **)(*plVar6 + 0x180))
            (plVar6,*(undefined8 *)(param_1 + 0x1d508),0,local_160,&local_148,0x40,0x40);
  plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
  (**(code **)(*plVar6 + 0x68))(plVar6,4,*(int *)(param_1 + 0x1cf50) << 2);
  *(int *)(param_1 + 0x1cf50) = *(int *)(param_1 + 0x1cf50) + 1;
  return;
}

