/*
 * FUN_10028db0 at 10028db0
 * undefined FUN_10028db0(void)
 * Address ranges: 10028db0-100292a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028db0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *extraout_w11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 local_168;
  float local_164;
  float local_160;
  float local_15c;
  undefined1 local_158 [8];
  undefined8 local_150;
  undefined8 local_148;
  undefined4 local_140;
  uint uStack_13c;
  undefined8 local_138;
  float local_130;
  float fStack_12c;
  undefined4 local_128;
  undefined4 local_124;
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
  float local_c0;
  float fStack_bc;
  undefined8 uStack_b8;
  float local_b0;
  float fStack_ac;
  undefined8 local_a8;
  float local_a0;
  float fStack_9c;
  undefined8 uStack_98;
  float fStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  ulonglong local_70;
  uint local_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  uVar11 = *param_2;
  fVar16 = (float)param_2[10];
  fVar15 = (float)param_2[8];
  fVar13 = (float)param_2[0xb];
  fVar14 = (float)param_2[9];
  uVar4 = *(uint *)(*(int *)(param_1 + 8) + 0x28);
  uVar5 = *(uint *)(*(int *)(param_1 + 8) + 0x2c);
  iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x138);
  uVar7 = *(uint *)(*(int *)(iVar6 + 4) + 0x9e);
  uVar10 = param_2[2];
  local_168 = param_2[1];
  iVar8 = *(int *)(iVar6 + 0x3680);
  iVar6 = iVar8 + *(int *)(iVar6 + 0x3684) * 0x1700;
  piVar3 = (int *)(iVar6 + 0x1a04);
  *(int *)(*piVar3 + 0x634) = *(int *)(*piVar3 + 0x634) + 1;
  *(undefined8 *)(iVar6 + 0x750) = *(undefined8 *)(*piVar3 + 0x938);
  FUN_10068620(*(int *)(iVar6 + 0x6c8) + 0x38,local_158,2,
               *(undefined4 *)(*(int *)(iVar6 + 0x1a00) + 0xc));
  puVar9 = (undefined8 *)local_150;
  if ((undefined8 *)local_150 != (undefined8 *)0x0) {
    *(int *)(*piVar3 + 0x948) = iVar8;
    local_160 = (float)uVar4 * fVar15 + fVar16;
    local_15c = (float)uVar5 * fVar14 + fVar13;
    local_164 = (float)uVar7;
    fVar12 = fVar15 * local_164;
    local_164 = fVar14 * local_164;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar11,auStack_80);
    *(undefined4 *)(iVar6 + 0x708) = 1;
    *(undefined4 *)(iVar6 + 0x70c) = uVar10;
    puVar1 = (undefined4 *)(iVar6 + 0x6d0);
    *(undefined4 *)(iVar6 + 0x730) = uStack_5c;
    *(undefined4 *)(iVar6 + 0x734) = uStack_58;
    uVar10 = FUN_10015b80(iVar6 + 0x1d00,&DAT_100ac670);
    *(undefined4 *)(iVar6 + 0x6ec) = uVar10;
    uVar10 = FUN_10015eb8(iVar6 + 0x1cf0,0x100ac4b8);
    *(undefined4 *)(iVar6 + 0x6f8) = uVar10;
    uVar10 = FUN_100158a0(iVar6 + 0x1d20,0x100ac638);
    *(undefined4 *)(iVar6 + 0x6f4) = uVar10;
    piVar2 = (int *)(*(int *)(iVar6 + 0x6c8) + 0x2c);
    if (*piVar2 != 0) {
      *piVar2 = 0;
    }
    FUN_10070918(*piVar3,uVar11,0,0,4);
    iVar8 = *piVar3;
    FUN_10069a48(*(undefined4 *)(iVar8 + 0x8e4),*puVar1,*(undefined4 *)(iVar8 + 0x8e0),iVar8,
                 *(undefined8 *)(iVar8 + 0x938));
    FUN_10071070(*piVar3,*puVar1);
    FUN_10071260(*piVar3,5);
    local_150 = 0x1000000200;
    FUN_10071990(*piVar3,0,1,local_158);
    *(undefined4 *)(iVar6 + 0x6d8) = *(undefined4 *)(iVar6 + 0x1854);
    *(undefined4 *)(iVar6 + 0x6d4) = *(undefined4 *)(iVar6 + 0x1860);
    *(undefined4 *)(iVar6 + 0x6fc) = *(undefined4 *)(iVar6 + 0x1868);
    uVar11 = FUN_10066fc8(iVar6 + 0x1d40,puVar1);
    FUN_100711d0(*piVar3,uVar11);
    iVar6 = *piVar3;
    FUN_10069a48(*(undefined4 *)(iVar6 + 0x8e4),uVar11,*(undefined4 *)(iVar6 + 0x8e0),iVar6,
                 *(undefined8 *)(iVar6 + 0x938));
    FUN_10071cf0(*piVar3,1,&local_168,0,0);
    local_138 = 0;
    local_128 = 0;
    local_148 = 0;
    local_130 = (float)(local_70 & 0xffffffff);
    fStack_12c = (float)local_68;
    local_140 = (undefined4)local_70;
    uStack_13c = local_68;
    local_124 = 0x3f800000;
    FUN_10072110(*piVar3,1,&local_138);
    FUN_10072000(*piVar3,1,&local_148);
    uStack_118 = 0;
    local_108 = 0;
    uStack_f8 = 0;
    local_f0 = (float)(local_70 & 0xffffffff);
    local_e8 = 0;
    uStack_d8 = 0;
    local_c8 = 0;
    uStack_b8 = 0;
    fStack_cc = (float)local_68;
    local_a8 = 0;
    uStack_98 = 0;
    local_88 = 0;
    local_100 = (fVar12 + fVar12) / local_f0;
    fStack_dc = (local_164 + local_164) / fStack_cc;
    fVar16 = fVar15 * 0.0 + fVar16;
    local_110 = ((fVar16 + fVar16) - local_f0) / local_f0;
    local_f0 = ((local_160 + local_160) - local_f0) / local_f0;
    local_120 = local_100 + local_110;
    fVar13 = fVar14 * 0.0 + fVar13;
    local_100 = local_f0 - local_100;
    fStack_10c = (fStack_cc - (fVar13 + fVar13)) / fStack_cc;
    fStack_cc = (fStack_cc - (local_15c + local_15c)) / fStack_cc;
    fStack_11c = fStack_10c - fStack_dc;
    fStack_dc = fStack_dc + fStack_cc;
    puVar9[1] = 0;
    *puVar9 = CONCAT44(fStack_11c,local_120);
    puVar9[3] = 0;
    puVar9[2] = CONCAT44(fStack_10c,local_110);
    puVar9[5] = 0;
    puVar9[4] = CONCAT44(fStack_11c,local_100);
    puVar9[7] = 0;
    puVar9[6] = CONCAT44(fStack_10c,local_f0);
    puVar9[9] = 0;
    puVar9[8] = CONCAT44(fStack_dc,local_100);
    puVar9[0xb] = 0;
    puVar9[10] = CONCAT44(fStack_cc,local_f0);
    puVar9[0xd] = 0;
    puVar9[0xc] = CONCAT44(fStack_dc,local_120);
    puVar9[0xf] = 0;
    puVar9[0xe] = CONCAT44(fStack_cc,local_110);
    puVar9[0x11] = 0;
    puVar9[0x10] = CONCAT44(fStack_11c,local_120);
    puVar9[0x13] = 0;
    puVar9[0x12] = CONCAT44(fStack_10c,local_110);
    fStack_fc = fStack_11c;
    fStack_ec = fStack_10c;
    local_e0 = local_100;
    local_d0 = local_f0;
    local_c0 = local_120;
    fStack_bc = fStack_dc;
    local_b0 = local_110;
    fStack_ac = fStack_cc;
    local_a0 = local_120;
    fStack_9c = fStack_11c;
    fStack_90 = local_110;
    fStack_8c = fStack_10c;
    FUN_10072620(*piVar3,10,1,0,0);
    FUN_10070880(*piVar3 + 4,0);
  }
  return;
}

