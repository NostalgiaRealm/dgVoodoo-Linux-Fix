/*
 * FUN_10059618 at 10059618
 * undefined FUN_10059618(void)
 * Address ranges: 10059618-100599ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059618(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined4 extraout_w10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int local_1c0;
  int iStack_1bc;
  undefined8 uStack_1b8;
  uint local_1b0;
  int iStack_1ac;
  int local_1a0;
  int iStack_19c;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_180;
  int iStack_178;
  int iStack_174;
  undefined8 local_170;
  ulonglong local_168;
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
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  int iStack_f8;
  int iStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [40];
  
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  if (*param_2 != 0x6c) {
    return 0x80070057;
  }
  iVar2 = *param_1;
  iStack_f4 = 0;
  uStack_f0 = 0;
  uStack_fc = 0;
  iStack_f8 = 0;
  uStack_e4 = 0;
  local_e0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_c4 = 0;
  local_c0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_a4 = 0;
  local_a0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  uStack_94 = 0;
  local_90 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_8c = 0;
  local_88 = 0;
  local_100 = 0x7c;
  iVar8 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar8 == 0) {
    FUN_10001be0(0);
  }
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(char *)(iVar2 + 0x109) == '\0') {
    piVar1 = (int *)(iVar2 + 0x11c);
    iVar8 = *piVar1;
    iVar4 = iVar8 * 0x230;
    if ((&DAT_100cd342)[iVar4] == '\0') {
      uVar3 = *(uint *)(iVar2 + 0x120);
      uVar11 = (ulonglong)uVar3;
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar9,&local_1a0,uVar11 & 0xffffffff);
      if ((local_1a0 != 0) && (iStack_19c != 0)) {
        FUN_10003b18(&local_1a0,iVar8);
        iVar5 = iVar8 * 0x230;
        *(undefined8 *)(&DAT_100cd2f0 + iVar5) = uStack_1b8;
        *(ulonglong *)(&DAT_100cd2e8 + iVar5) = CONCAT44(iStack_1bc,local_1c0);
        *(ulonglong *)(&DAT_100cd2f8 + iVar5) = CONCAT44(iStack_1ac,local_1b0);
        (&DAT_100cd2d4)[iVar8 * 0x46] = uStack_198;
        (&DAT_100cd2cc)[iVar8 * 0x46] = CONCAT44(iStack_19c,local_1a0);
        (&DAT_100cd2dc)[iVar8 * 0x46] = local_190;
        (&DAT_100cd2e4)[iVar8 * 0x8c] = 0x1c;
        if (*(int *)(DAT_100cd0c0 + 0x7fe) != 0) {
          *(int *)((int)&DAT_100cd2dc + iVar4 + 4) = *(int *)(DAT_100cd0c0 + 0x7fe);
        }
        uVar9 = (*pcVar6)();
        puVar10 = (undefined8 *)(*extraout_w11_00)(uVar9,auStack_80,uVar3);
        uVar13 = *puVar10;
        *(undefined8 *)(iVar4 + 0x100cd318) = puVar10[1];
        *(undefined8 *)(&DAT_100cd310 + iVar4) = uVar13;
        *(undefined8 *)(&DAT_100cd320 + iVar8 * 0x230) = puVar10[2];
        (&DAT_100cd342)[iVar8 * 0x230] = 0;
        iVar8 = *piVar1;
        puVar10 = (undefined8 *)FUN_1003dd18(iVar2,&local_180,&DAT_100cd2cc + iVar8 * 0x46);
        uVar15 = *puVar10;
        uVar14 = puVar10[3];
        uVar13 = puVar10[2];
        iVar8 = iVar8 * 0xa4;
        *(undefined8 *)(&DAT_100cac68 + iVar8) = puVar10[1];
        *(undefined8 *)(&DAT_100cac60 + iVar8) = uVar15;
        *(undefined8 *)(&DAT_100cac78 + iVar8) = uVar14;
        *(undefined8 *)(&DAT_100cac70 + iVar8) = uVar13;
        uVar15 = puVar10[4];
        uVar14 = puVar10[7];
        uVar13 = puVar10[6];
        *(undefined8 *)(iVar8 + 0x100cac88) = puVar10[5];
        *(undefined8 *)(&DAT_100cac80 + iVar8) = uVar15;
        *(undefined8 *)(iVar8 + 0x100cac98) = uVar14;
        *(undefined8 *)(&DAT_100cac90 + iVar8) = uVar13;
        uVar15 = puVar10[8];
        uVar14 = puVar10[0xb];
        uVar13 = puVar10[10];
        *(undefined8 *)(&DAT_100caca8 + iVar8) = puVar10[9];
        *(undefined8 *)(&DAT_100caca0 + iVar8) = uVar15;
        *(undefined8 *)(&DAT_100cacb8 + iVar8) = uVar14;
        *(undefined8 *)(&DAT_100cacb0 + iVar8) = uVar13;
        uVar13 = puVar10[0xc];
        *(undefined8 *)(&DAT_100cacc8 + iVar8) = puVar10[0xd];
        *(undefined8 *)(&DAT_100cacc0 + iVar8) = uVar13;
        *(undefined8 *)(&DAT_100cacd0 + iVar8) = puVar10[0xe];
        *(undefined4 *)(&DAT_100cacd8 + iVar8) = *(undefined4 *)(puVar10 + 0xf);
      }
    }
    iVar2 = *piVar1 * 0xa4;
    iStack_f8 = (int)*(undefined8 *)(&DAT_100cac68 + iVar2);
    iStack_f4 = (int)((ulonglong)*(undefined8 *)(&DAT_100cac68 + iVar2) >> 0x20);
    local_100 = (undefined4)*(undefined8 *)(&DAT_100cac60 + iVar2);
    uStack_fc = (undefined4)((ulonglong)*(undefined8 *)(&DAT_100cac60 + iVar2) >> 0x20);
    uStack_e8 = (undefined4)*(undefined8 *)(&DAT_100cac78 + iVar2);
    uStack_e4 = (undefined4)((ulonglong)*(undefined8 *)(&DAT_100cac78 + iVar2) >> 0x20);
    uStack_f0 = (uint)*(undefined8 *)(&DAT_100cac70 + iVar2);
    uStack_ec = (undefined4)((ulonglong)*(undefined8 *)(&DAT_100cac70 + iVar2) >> 0x20);
    local_90 = (undefined4)*(undefined8 *)(&DAT_100cacd0 + iVar2);
    uStack_8c = (undefined4)((ulonglong)*(undefined8 *)(&DAT_100cacd0 + iVar2) >> 0x20);
    uStack_d8 = (undefined4)*(undefined8 *)(iVar2 + 0x100cac88);
    uStack_d4 = (undefined4)((ulonglong)*(undefined8 *)(iVar2 + 0x100cac88) >> 0x20);
    local_e0 = (undefined4)*(undefined8 *)(&DAT_100cac80 + iVar2);
    uStack_dc = (undefined4)((ulonglong)*(undefined8 *)(&DAT_100cac80 + iVar2) >> 0x20);
    uStack_c8 = (undefined4)*(undefined8 *)(iVar2 + 0x100cac98);
    uStack_c4 = (undefined4)((ulonglong)*(undefined8 *)(iVar2 + 0x100cac98) >> 0x20);
    uStack_d0 = (undefined4)*(undefined8 *)(&DAT_100cac90 + iVar2);
    uStack_cc = (undefined4)((ulonglong)*(undefined8 *)(&DAT_100cac90 + iVar2) >> 0x20);
    uStack_b8 = (undefined4)*(undefined8 *)(&DAT_100caca8 + iVar2);
    uStack_b4 = (undefined4)((ulonglong)*(undefined8 *)(&DAT_100caca8 + iVar2) >> 0x20);
    local_c0 = (undefined4)*(undefined8 *)(&DAT_100caca0 + iVar2);
    uStack_bc = (undefined4)((ulonglong)*(undefined8 *)(&DAT_100caca0 + iVar2) >> 0x20);
    uStack_a8 = (undefined4)*(undefined8 *)(&DAT_100cacb8 + iVar2);
    uStack_a4 = (undefined4)((ulonglong)*(undefined8 *)(&DAT_100cacb8 + iVar2) >> 0x20);
    uStack_b0 = (undefined4)*(undefined8 *)(&DAT_100cacb0 + iVar2);
    uStack_ac = (undefined4)((ulonglong)*(undefined8 *)(&DAT_100cacb0 + iVar2) >> 0x20);
    uVar13 = *(undefined8 *)(&DAT_100cacc0 + iVar2);
    uVar14 = *(undefined8 *)(&DAT_100cacc8 + iVar2);
    local_88 = *(undefined4 *)(&DAT_100cacd8 + iVar2);
  }
  else {
    puVar12 = (undefined4 *)(iVar2 + 0x120);
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_01)(uVar9,&local_1c0,*puVar12);
    if ((((local_1c0 == 0) || (iStack_1bc == 0)) || ((iStack_1ac - 8U & 0xffffffe7) != 0)) ||
       (iStack_1ac == 0x18)) goto LAB_100599a0;
    local_170 = 0;
    local_180 = 0x7c;
    local_120 = 0;
    uStack_158 = 0;
    local_160 = 0;
    uStack_148 = 0;
    uStack_150 = 0;
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    uStack_130 = 0;
    local_168 = (ulonglong)local_1b0;
    local_110 = 0;
    local_108 = 0;
    iStack_178 = iStack_1bc;
    iStack_174 = local_1c0;
    uStack_118 = 0x8200;
    uVar9 = FUN_10054828(iVar2,iStack_1ac);
    puVar10 = (undefined8 *)FUN_1003de18(iVar2,auStack_68,uVar9);
    uStack_130 = puVar10[1];
    uStack_138 = *puVar10;
    uVar13 = puVar10[3];
    uStack_128 = puVar10[2];
    uStack_fc = 0x4100f;
    uStack_f0 = (uint)(iStack_1ac * local_1c0) >> 3;
    local_170 = CONCAT44(local_170._4_4_,uStack_f0);
    if (local_1b0 == 0) {
      uStack_fc = 0x100f;
    }
    local_180 = CONCAT44(uStack_fc,(undefined4)local_180);
    iStack_f8 = iStack_178;
    iStack_f4 = iStack_174;
    local_100 = (undefined4)local_180;
    uStack_e8 = (undefined4)local_168;
    uStack_e4 = (undefined4)(local_168 >> 0x20);
    uStack_ec = local_170._4_4_;
    local_90 = (undefined4)local_110;
    uStack_8c = (undefined4)((ulonglong)local_110 >> 0x20);
    uStack_d8 = (undefined4)uStack_158;
    uStack_d4 = (undefined4)((ulonglong)uStack_158 >> 0x20);
    local_e0 = (undefined4)local_160;
    uStack_dc = (undefined4)((ulonglong)local_160 >> 0x20);
    uStack_c8 = (undefined4)uStack_148;
    uStack_c4 = (undefined4)((ulonglong)uStack_148 >> 0x20);
    uStack_d0 = (undefined4)uStack_150;
    uStack_cc = (undefined4)((ulonglong)uStack_150 >> 0x20);
    uStack_b8 = (undefined4)uStack_138;
    uStack_b4 = (undefined4)((ulonglong)uStack_138 >> 0x20);
    local_c0 = (undefined4)local_140;
    uStack_bc = (undefined4)((ulonglong)local_140 >> 0x20);
    uStack_a8 = (undefined4)uStack_128;
    uStack_a4 = (undefined4)((ulonglong)uStack_128 >> 0x20);
    uStack_b0 = (undefined4)uStack_130;
    uStack_ac = (undefined4)((ulonglong)uStack_130 >> 0x20);
    uVar14 = uStack_118;
    local_88 = local_108;
    local_120 = uVar13;
  }
  uStack_98 = (undefined4)uVar14;
  uStack_94 = (undefined4)((ulonglong)uVar14 >> 0x20);
  local_a0 = (undefined4)uVar13;
  uStack_9c = (undefined4)((ulonglong)uVar13 >> 0x20);
LAB_100599a0:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  cVar7 = FUN_100543d8(&local_100,param_2);
  uVar9 = 0;
  if (cVar7 == '\0') {
    uVar9 = extraout_w10;
  }
  return uVar9;
}

