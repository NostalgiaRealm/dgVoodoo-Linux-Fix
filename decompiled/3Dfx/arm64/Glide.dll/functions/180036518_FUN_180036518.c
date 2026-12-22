/*
 * FUN_180036518 at 180036518
 * undefined __cdecl FUN_180036518(longlong param_1, longlong param_2)
 * Address ranges: 180036518-180036827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036518(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int local_180 [2];
  float local_178 [3];
  float fStack_16c;
  undefined4 local_168;
  undefined4 local_164;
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
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  longlong local_a0 [2];
  
  fVar20 = *(float *)(param_2 + 0x28);
  lVar10 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x140);
  fVar21 = (float)*(uint *)(*(longlong *)(lVar10 + 8) + 0x9e);
  fVar19 = fVar20 * fVar21;
  if (fVar19 != 0.0) {
    fVar18 = *(float *)(param_2 + 0x2c);
    fVar21 = fVar18 * fVar21;
    if (fVar21 != 0.0) {
      uVar4 = *(uint *)(lVar10 + 0x31b8);
      local_178[0] = 0.0;
      local_178[1] = 0.0;
      uVar11 = *(ulonglong *)(lVar10 + 0x31b0);
      local_168 = 0;
      fVar17 = *(float *)(param_2 + 0x30);
      fVar16 = *(float *)(param_2 + 0x34);
      local_164 = 0x3f800000;
      uVar2 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x28);
      uVar3 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x2c);
      lVar12 = (ulonglong)uVar4 * 0x18c0;
      uVar13 = *(undefined8 *)(param_2 + 8);
      lVar10 = uVar11 + 0x6b8;
      fVar15 = (float)*(uint *)(param_2 + 0x18);
      lVar1 = lVar12 + uVar11;
      fVar14 = (float)*(uint *)(param_2 + 0x1c);
      local_178[2] = fVar15;
      fStack_16c = fVar14;
      FUN_1800500a8(uVar11,(ulonglong)uVar4,local_178);
      uVar7 = 0;
      FUN_18004f8f8(uVar11,(ulonglong)uVar4,(int *)&DAT_180064150,0);
      FUN_18004f650(uVar11,(ulonglong)uVar4,(int *)&DAT_180063fe0,uVar7,-1);
      FUN_18004fbc0(uVar11,(ulonglong)uVar4,(uint *)&DAT_180064128);
      FUN_180050308(uVar11,(ulonglong)uVar4,5,*(longlong *)(lVar1 + 0xe88),
                    *(longlong *)(lVar1 + 0xe78),*(longlong *)(lVar1 + 0xe60));
      uStack_b8 = 0;
      puVar8 = &local_c0;
      local_b0 = 0;
      uStack_a8 = 0;
      local_c0 = uVar13;
      FUN_180050420(uVar11,(ulonglong)uVar4,4,(longlong)puVar8,0);
      local_180[0] = 0;
      local_180[1] = 0x10;
      FUN_180050220(uVar11,uVar4,0,puVar8,(longlong *)(lVar1 + 0xe98),local_180 + 1,local_180);
      FUN_1800502b0(uVar11,uVar4,0,0);
      plVar6 = *(longlong **)(lVar10 + lVar12);
      uVar4 = 0;
      if (*(uint *)(lVar1 + 0xea0) + 10 < 0x401) {
        uVar4 = *(uint *)(lVar1 + 0xea0);
      }
      *(uint *)(lVar1 + 0xea0) = uVar4 + 10;
      uVar9 = 4;
      if (uVar4 != 0) {
        uVar9 = 5;
      }
      iVar5 = (**(code **)(*plVar6 + 0x70))
                        (plVar6,*(undefined8 *)(lVar1 + 0xe98),0,uVar9,0,local_a0);
      if (-1 < iVar5) {
        uStack_158 = 0;
        local_148 = 0;
        uStack_138 = 0;
        puVar8 = (undefined8 *)(local_a0[0] + (ulonglong)uVar4 * 0x10);
        local_128 = 0;
        uStack_118 = 0;
        local_108 = 0;
        uStack_f8 = 0;
        fVar23 = fVar20 * 0.0 + fVar17;
        local_e8 = 0;
        uStack_d8 = 0;
        local_c8 = 0;
        fVar22 = fVar18 * 0.0 + fVar16;
        fVar17 = (float)uVar2 * fVar20 + fVar17;
        fVar16 = (float)uVar3 * fVar18 + fVar16;
        local_140 = (fVar19 + fVar19) / fVar15;
        fStack_11c = (fVar21 + fVar21) / fVar14;
        local_150 = ((fVar23 + fVar23) - fVar15) / fVar15;
        local_130 = ((fVar17 + fVar17) - fVar15) / fVar15;
        local_160 = local_140 + local_150;
        fStack_14c = (fVar14 - (fVar22 + fVar22)) / fVar14;
        local_140 = local_130 - local_140;
        fStack_10c = (fVar14 - (fVar16 + fVar16)) / fVar14;
        fStack_15c = fStack_14c - fStack_11c;
        fStack_11c = fStack_11c + fStack_10c;
        puVar8[1] = 0;
        *puVar8 = CONCAT44(fStack_15c,local_160);
        puVar8[3] = 0;
        puVar8[2] = CONCAT44(fStack_14c,local_150);
        puVar8[5] = 0;
        puVar8[4] = CONCAT44(fStack_15c,local_140);
        puVar8[7] = 0;
        puVar8[6] = CONCAT44(fStack_14c,local_130);
        puVar8[9] = 0;
        puVar8[8] = CONCAT44(fStack_11c,local_140);
        puVar8[0xb] = 0;
        puVar8[10] = CONCAT44(fStack_10c,local_130);
        puVar8[0xd] = 0;
        puVar8[0xc] = CONCAT44(fStack_11c,local_160);
        puVar8[0xf] = 0;
        puVar8[0xe] = CONCAT44(fStack_10c,local_150);
        puVar8[0x11] = 0;
        puVar8[0x10] = CONCAT44(fStack_15c,local_160);
        puVar8[0x13] = 0;
        puVar8[0x12] = CONCAT44(fStack_14c,local_150);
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
        (**(code **)(**(longlong **)(lVar10 + lVar12) + 0x78))
                  (*(longlong **)(lVar10 + lVar12),*(undefined8 *)(lVar1 + 0xe98),0);
        (**(code **)(**(longlong **)(lVar10 + lVar12) + 0x68))
                  (*(longlong **)(lVar10 + lVar12),10,uVar4);
      }
    }
  }
  return;
}

