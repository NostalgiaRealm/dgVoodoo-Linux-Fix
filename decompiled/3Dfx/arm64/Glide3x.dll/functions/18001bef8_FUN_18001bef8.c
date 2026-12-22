/*
 * FUN_18001bef8 at 18001bef8
 * undefined __cdecl FUN_18001bef8(longlong param_1, ulonglong * param_2)
 * Address ranges: 18001bef8-18001c2b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_18001bef8(longlong param_1,ulonglong *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  longlong local_190;
  float local_188;
  float fStack_184;
  undefined4 local_180;
  undefined4 local_17c;
  ulonglong local_178 [2];
  undefined4 local_168;
  uint uStack_164;
  float local_160;
  float fStack_15c;
  undefined8 uStack_158;
  float local_150;
  float fStack_14c;
  undefined8 local_148;
  float local_140;
  float fStack_13c;
  undefined8 uStack_138;
  float local_130;
  float fStack_12c;
  undefined8 local_128;
  float local_120;
  float fStack_11c;
  undefined8 uStack_118;
  float local_110;
  float fStack_10c;
  undefined8 local_108;
  float local_100;
  float fStack_fc;
  undefined8 uStack_f8;
  float local_f0;
  float fStack_ec;
  undefined8 local_e8;
  float local_e0;
  float fStack_dc;
  undefined8 uStack_d8;
  float local_d0;
  float fStack_cc;
  undefined8 local_c8;
  longlong local_c0 [2];
  undefined1 auStack_b0 [16];
  ulonglong local_a0;
  uint local_98;
  undefined4 local_8c;
  undefined4 uStack_88;
  
  fVar12 = *(float *)(param_2 + 7);
  fVar17 = *(float *)((longlong)param_2 + 0x3c);
  fVar16 = *(float *)(param_2 + 6);
  fVar15 = *(float *)((longlong)param_2 + 0x34);
  uVar7 = param_2[2];
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x28);
  uVar2 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x2c);
  lVar10 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x140);
  uVar4 = *(uint *)(*(longlong *)(lVar10 + 8) + 0x9e);
  plVar3 = (longlong *)*param_2;
  local_178[0] = param_2[1];
  lVar11 = *(longlong *)(lVar10 + 0x3330);
  lVar10 = lVar11 + (ulonglong)*(uint *)(lVar10 + 0x3338) * 0x1b00;
  *(int *)(*(longlong *)(lVar10 + 0x1e48) + 0x684) =
       *(int *)(*(longlong *)(lVar10 + 0x1e48) + 0x684) + 1;
  uVar9 = *(undefined8 *)(*(longlong *)(lVar10 + 0x1e48) + 0xb78);
  *(undefined8 *)(lVar10 + 0x9d0) = uVar9;
  FUN_1800471e8(*(longlong *)(lVar10 + 0x908),&local_190,2,
                *(longlong *)(*(longlong *)(lVar10 + 0x1e40) + 0x18),uVar9);
  puVar6 = (undefined8 *)CONCAT44(fStack_184,local_188);
  if (puVar6 != (undefined8 *)0x0) {
    fVar14 = fVar16 * 0.0 + fVar12;
    fVar13 = fVar15 * 0.0 + fVar17;
    fVar12 = (float)uVar1 * fVar16 + fVar12;
    fVar17 = (float)uVar2 * fVar15 + fVar17;
    fVar18 = (float)uVar4;
    *(longlong *)(*(longlong *)(lVar10 + 0x1e48) + 0xb88) = lVar11;
    fVar16 = fVar16 * fVar18;
    fVar15 = fVar15 * fVar18;
    (**(code **)(*plVar3 + 0x50))(plVar3,auStack_b0);
    *(undefined4 *)(lVar10 + 0x980) = 1;
    *(int *)(lVar10 + 0x984) = (int)uVar7;
    *(undefined4 *)(lVar10 + 0x9a8) = local_8c;
    *(undefined4 *)(lVar10 + 0x9ac) = uStack_88;
    uVar9 = FUN_18000f930((longlong *)(lVar10 + 0x22b8),(int *)&DAT_180065080);
    *(undefined8 *)(lVar10 + 0x950) = uVar9;
    uVar9 = FUN_18000fbb8((longlong *)(lVar10 + 0x22a0),(int *)&DAT_180065010);
    *(undefined8 *)(lVar10 + 0x968) = uVar9;
    uVar9 = FUN_18000f6f0((longlong *)(lVar10 + 0x22e8),(uint *)&DAT_180065048);
    *(undefined8 *)(lVar10 + 0x960) = uVar9;
    if (*(int *)(*(longlong *)(lVar10 + 0x908) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(lVar10 + 0x908) + 0x34) = 0;
    }
    FUN_18004d2f0(*(ulonglong *)(lVar10 + 0x1e48),(ulonglong)plVar3,0,0,4);
    uVar7 = *(ulonglong *)(lVar10 + 0x1e48);
    FUN_180048160(*(longlong *)(uVar7 + 0xb18),*(ulonglong *)(lVar10 + 0x918),
                  *(ulonglong *)(uVar7 + 0xb10),uVar7,*(ulonglong *)(uVar7 + 0xb78));
    FUN_18004d788(*(longlong *)(lVar10 + 0x1e48),*(longlong *)(lVar10 + 0x918));
    FUN_18004d8c0(*(longlong *)(lVar10 + 0x1e48),5);
    local_c0[0] = local_190;
    local_c0[1] = 0x1000000200;
    FUN_18004dd70(*(longlong *)(lVar10 + 0x1e48),0,1,(longlong)local_c0);
    *(undefined8 *)(lVar10 + 0x928) = *(undefined8 *)(lVar10 + 0x1b88);
    *(undefined8 *)(lVar10 + 0x920) = *(undefined8 *)(lVar10 + 0x1ba0);
    *(undefined8 *)(lVar10 + 0x970) = *(undefined8 *)(lVar10 + 0x1bb0);
    uVar7 = FUN_1800460b8(lVar10 + 0x2318,(byte *)(lVar10 + 0x918));
    FUN_18004d870(*(longlong *)(lVar10 + 0x1e48),uVar7);
    uVar8 = *(ulonglong *)(lVar10 + 0x1e48);
    FUN_180048160(*(longlong *)(uVar8 + 0xb18),uVar7,*(ulonglong *)(uVar8 + 0xb10),uVar8,
                  *(ulonglong *)(uVar8 + 0xb78));
    FUN_18004dfe8(*(longlong *)(lVar10 + 0x1e48),1,(longlong *)local_178,0,(longlong *)0x0);
    local_190 = 0;
    local_180 = 0;
    local_178[1] = 0;
    local_188 = (float)(local_a0 & 0xffffffff);
    fStack_184 = (float)local_98;
    local_168 = (undefined4)local_a0;
    uStack_164 = local_98;
    local_17c = 0x3f800000;
    FUN_18004e2c8(*(longlong *)(lVar10 + 0x1e48),1,(longlong)&local_190);
    FUN_18004e200(*(longlong *)(lVar10 + 0x1e48),1,(longlong)(local_178 + 1));
    local_130 = (float)(local_a0 & 0xffffffff);
    fStack_10c = (float)local_98;
    local_140 = (fVar16 + fVar16) / local_130;
    fStack_11c = (fVar15 + fVar15) / fStack_10c;
    local_150 = ((fVar14 + fVar14) - local_130) / local_130;
    local_130 = ((fVar12 + fVar12) - local_130) / local_130;
    uStack_158 = 0;
    local_148 = 0;
    local_160 = local_140 + local_150;
    uStack_138 = 0;
    local_128 = 0;
    uStack_118 = 0;
    local_108 = 0;
    uStack_f8 = 0;
    local_e8 = 0;
    uStack_d8 = 0;
    local_c8 = 0;
    fStack_14c = (fStack_10c - (fVar13 + fVar13)) / fStack_10c;
    fStack_10c = (fStack_10c - (fVar17 + fVar17)) / fStack_10c;
    local_140 = local_130 - local_140;
    fStack_15c = fStack_14c - fStack_11c;
    fStack_11c = fStack_11c + fStack_10c;
    puVar6[1] = 0;
    *puVar6 = CONCAT44(fStack_15c,local_160);
    puVar6[3] = 0;
    puVar6[2] = CONCAT44(fStack_14c,local_150);
    puVar6[5] = 0;
    puVar6[4] = CONCAT44(fStack_15c,local_140);
    puVar6[7] = 0;
    puVar6[6] = CONCAT44(fStack_14c,local_130);
    puVar6[9] = 0;
    puVar6[8] = CONCAT44(fStack_11c,local_140);
    puVar6[0xb] = 0;
    puVar6[10] = CONCAT44(fStack_10c,local_130);
    puVar6[0xd] = 0;
    puVar6[0xc] = CONCAT44(fStack_11c,local_160);
    puVar6[0xf] = 0;
    puVar6[0xe] = CONCAT44(fStack_10c,local_150);
    puVar6[0x11] = 0;
    puVar6[0x10] = CONCAT44(fStack_15c,local_160);
    puVar6[0x13] = 0;
    puVar6[0x12] = CONCAT44(fStack_14c,local_150);
    fStack_13c = fStack_15c;
    fStack_12c = fStack_14c;
    local_120 = local_140;
    local_110 = local_130;
    local_100 = local_160;
    fStack_fc = fStack_11c;
    local_f0 = local_150;
    fStack_ec = fStack_10c;
    local_e0 = local_160;
    fStack_dc = fStack_15c;
    local_d0 = local_150;
    fStack_cc = fStack_14c;
    FUN_18004e688(*(longlong *)(lVar10 + 0x1e48),10,1,0,0);
    lVar10 = *(longlong *)(lVar10 + 0x1e48);
    iVar5 = *(int *)(lVar10 + 0x684) + -1;
    *(int *)(lVar10 + 0x684) = iVar5;
    if ((iVar5 == 0) && (*(int *)(lVar10 + 0x680) <= *(int *)(lVar10 + 0x678))) {
      FUN_18004cf10(lVar10 + 8,0);
    }
  }
  return;
}

