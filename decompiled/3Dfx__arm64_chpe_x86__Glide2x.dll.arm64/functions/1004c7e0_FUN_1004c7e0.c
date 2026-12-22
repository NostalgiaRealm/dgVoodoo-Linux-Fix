/*
 * FUN_1004c7e0 at 1004c7e0
 * undefined FUN_1004c7e0(void)
 * Address ranges: 1004c7e0-1004cbab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c7e0(int param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 local_108;
  undefined8 local_104;
  undefined4 local_fc;
  undefined8 local_f8;
  float local_f0;
  float fStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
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
  float local_90;
  float fStack_8c;
  undefined8 local_88;
  float local_80;
  float fStack_7c;
  undefined8 uStack_78;
  float local_70;
  float fStack_6c;
  undefined8 local_68;
  float local_60;
  float fStack_5c;
  undefined8 uStack_58;
  float local_50;
  float fStack_4c;
  undefined8 local_48;
  int local_40;
  
  fVar16 = *(float *)(param_2 + 0x1c);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x138);
  fVar10 = (float)*(uint *)(*(int *)(iVar2 + 4) + 0x9e);
  fVar9 = fVar16 * fVar10;
  if (fVar9 != 0.0) {
    fVar18 = *(float *)(param_2 + 0x20);
    fVar10 = fVar18 * fVar10;
    if (fVar10 != 0.0) {
      fVar15 = *(float *)(param_2 + 0x24);
      local_f8 = 0;
      fVar17 = *(float *)(param_2 + 0x28);
      local_e8 = 0;
      local_e4 = 0x3f800000;
      uVar3 = *(uint *)(*(int *)(param_1 + 8) + 0x28);
      uVar4 = *(uint *)(*(int *)(param_1 + 8) + 0x2c);
      uVar7 = *(undefined4 *)(param_2 + 4);
      iVar8 = *(int *)(iVar2 + 0x3184);
      iVar2 = *(int *)(iVar2 + 0x3180);
      iVar5 = iVar2 + iVar8 * 0x1510;
      fVar14 = (float)*(uint *)(param_2 + 0x10);
      fVar13 = (float)*(uint *)(param_2 + 0x14);
      local_f0 = fVar14;
      fStack_ec = fVar13;
      FUN_1006dc48(iVar2,iVar8,&local_f8);
      FUN_1006d4b8(iVar2,iVar8,0x100a0780,0);
      FUN_1006d158(iVar2,iVar8,0x100a03e0);
      FUN_1006d790(iVar2,iVar8,0x100a0758);
      FUN_1006dff8(iVar2,iVar8,5,*(undefined4 *)(iVar5 + 0x988),*(undefined4 *)(iVar5 + 0x980),
                   *(undefined4 *)(iVar5 + 0x974));
      local_104 = 0;
      local_fc = 0;
      local_108 = uVar7;
      FUN_1006e1a8(iVar2,iVar8,4,&local_108,0);
      FUN_1006de88(iVar2,iVar8,0);
      FUN_1006df58(iVar2,iVar8,0,0);
      iVar8 = *(int *)(iVar5 + 0x994);
      iVar2 = 0;
      if (iVar8 + 10U < 0x401) {
        iVar2 = iVar8;
      }
      *(int *)(iVar5 + 0x994) = iVar2 + 10;
      pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar8 = (*extraout_w11)(uVar7,*(undefined4 *)(iVar5 + 0x990),0);
      if (-1 < iVar8) {
        uStack_d8 = 0;
        local_c8 = 0;
        uStack_b8 = 0;
        local_a8 = 0;
        uStack_98 = 0;
        puVar1 = (undefined8 *)(local_40 + iVar2 * 0x10);
        local_88 = 0;
        uStack_78 = 0;
        local_68 = 0;
        uStack_58 = 0;
        local_48 = 0;
        fVar12 = (float)uVar3 * fVar16 + fVar15;
        fVar11 = (float)uVar4 * fVar18 + fVar17;
        local_c0 = (fVar9 + fVar9) / fVar14;
        fStack_9c = (fVar10 + fVar10) / fVar13;
        fVar15 = fVar16 * 0.0 + fVar15;
        local_d0 = ((fVar15 + fVar15) - fVar14) / fVar14;
        local_b0 = ((fVar12 + fVar12) - fVar14) / fVar14;
        fVar17 = fVar18 * 0.0 + fVar17;
        local_e0 = local_c0 + local_d0;
        local_c0 = local_b0 - local_c0;
        fStack_cc = (fVar13 - (fVar17 + fVar17)) / fVar13;
        fStack_8c = (fVar13 - (fVar11 + fVar11)) / fVar13;
        fStack_dc = fStack_cc - fStack_9c;
        fStack_9c = fStack_9c + fStack_8c;
        puVar1[1] = 0;
        *puVar1 = CONCAT44(fStack_dc,local_e0);
        puVar1[3] = 0;
        puVar1[2] = CONCAT44(fStack_cc,local_d0);
        puVar1[5] = 0;
        puVar1[4] = CONCAT44(fStack_dc,local_c0);
        puVar1[7] = 0;
        puVar1[6] = CONCAT44(fStack_cc,local_b0);
        puVar1[9] = 0;
        puVar1[8] = CONCAT44(fStack_9c,local_c0);
        puVar1[0xb] = 0;
        puVar1[10] = CONCAT44(fStack_8c,local_b0);
        puVar1[0xd] = 0;
        puVar1[0xc] = CONCAT44(fStack_9c,local_e0);
        puVar1[0xf] = 0;
        puVar1[0xe] = CONCAT44(fStack_8c,local_d0);
        puVar1[0x11] = 0;
        puVar1[0x10] = CONCAT44(fStack_dc,local_e0);
        puVar1[0x13] = 0;
        puVar1[0x12] = CONCAT44(fStack_cc,local_d0);
        fStack_bc = fStack_dc;
        fStack_ac = fStack_cc;
        local_a0 = local_c0;
        local_90 = local_b0;
        local_80 = local_e0;
        fStack_7c = fStack_9c;
        local_70 = local_d0;
        fStack_6c = fStack_8c;
        local_60 = local_e0;
        fStack_5c = fStack_dc;
        local_50 = local_d0;
        fStack_4c = fStack_cc;
        uVar7 = (*pcVar6)();
        (*extraout_w11_00)(uVar7,*(undefined4 *)(iVar5 + 0x990),0);
        uVar7 = (*pcVar6)();
        (*extraout_w11_01)(uVar7,10,iVar2);
      }
    }
  }
  return;
}

