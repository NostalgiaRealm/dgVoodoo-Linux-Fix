/*
 * FUN_10034cc0 at 10034cc0
 * undefined FUN_10034cc0(void)
 * Address ranges: 10034cc0-10035367
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10034cc0(int param_1,int param_2,undefined4 param_3,undefined8 param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint extraout_w8;
  int extraout_w9;
  int extraout_w10;
  int extraout_w11;
  int extraout_w12;
  int extraout_w14;
  undefined8 local_120;
  float local_118;
  float fStack_114;
  undefined4 local_110;
  uint local_10c;
  uint uStack_108;
  uint *local_104;
  uint local_100;
  uint uStack_fc;
  uint local_f8;
  uint local_f4;
  undefined4 local_f0;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  undefined8 local_d8;
  float local_d0;
  float fStack_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  piVar1 = (int *)(param_1 + 0x138);
  iVar9 = *(int *)(*piVar1 + 0x3188);
  local_110 = param_3;
  local_100 = param_5;
  uStack_fc = param_6;
  local_f8 = param_7;
  local_f4 = param_8;
  uVar12 = FUN_10023850(*piVar1);
  *(undefined1 *)(*piVar1 + 0x3234) = uVar12;
  *(undefined4 *)(*piVar1 + 0x2c78) = *(undefined4 *)(param_2 + 0x5c);
  puVar2 = (uint *)(param_2 + 0x24);
  *(float *)(*piVar1 + 0x2bd0) = (float)*(uint *)(param_2 + 0x20);
  *(float *)(*piVar1 + 0x2bd4) = (float)*puVar2;
  *(undefined1 *)(*piVar1 + 0x3150) = 1;
  local_f0 = *(undefined4 *)(*piVar1 + 0x2ac4);
  if (*(char *)(param_2 + 0x7d) == '\0') {
    uVar13 = FUN_10026410(iVar9 + 0x1640,&DAT_100a0c40);
    *(undefined4 *)(*piVar1 + 0x31d8) = uVar13;
    uStack_b8 = uRam100a0bd8;
    uStack_a8 = uRam100a0be8;
    uStack_b0 = _DAT_100a0be0;
    uStack_98 = uRam100a0bf8;
    local_a0 = _DAT_100a0bf0;
    local_90 = DAT_100a0c00;
    uStack_78 = uRam100a0b50;
    local_80 = _DAT_100a0b48;
    uStack_68 = uRam100a0b60;
    uStack_70 = _DAT_100a0b58;
    uStack_58 = uRam100a0b70;
    local_60 = _DAT_100a0b68;
    local_50 = DAT_100a0b78;
    local_c0 = 0x100000001;
    puVar6 = &local_c0;
    if (*(char *)(param_2 + 0x48) == '\0') {
      puVar6 = &local_80;
    }
    uVar13 = FUN_10026748(iVar9 + 0x1630,puVar6);
    *(undefined4 *)(*piVar1 + 0x31e4) = uVar13;
    uVar13 = FUN_10026130(iVar9 + 0x1660,&DAT_100a0ba0);
    *(undefined4 *)(*piVar1 + 0x31e0) = uVar13;
    *(undefined1 *)(*piVar1 + 0x3236) = 1;
    local_118 = *(float *)(param_2 + 0x28);
    local_120 = 0;
    fStack_114 = *(float *)(param_2 + 0x2c);
    FUN_10068b00(*(undefined4 *)(iVar9 + 0x1344),1,&local_120);
  }
  else {
    *(undefined4 *)(*piVar1 + 0x2ac4) = 1;
    *(undefined1 *)(*piVar1 + 0x2bc2) = 1;
    FUN_100242f8(*piVar1,*(undefined1 *)(*piVar1 + 0x3234));
    FUN_100246d8(*piVar1,*(undefined1 *)(*piVar1 + 0x3234));
  }
  local_d8 = 0;
  puVar3 = (uint *)(param_2 + 0x2c);
  local_c8 = 0;
  local_d0 = (float)*(uint *)(param_2 + 0x28);
  fStack_cc = (float)*puVar3;
  local_c4 = 0x3f800000;
  local_104 = puVar3;
  uVar15 = FUN_10068c10(*(undefined4 *)(iVar9 + 0x1344),1,&local_d8);
  uStack_108 = *(uint *)(param_2 + 0x20);
  local_10c = *(uint *)(param_2 + 0x28);
  if ((local_10c != uStack_108) || (*puVar3 != *puVar2)) {
    uVar15 = FUN_1002e748(uVar15,*(undefined4 *)(*piVar1 + 0x2c78),*(undefined4 *)(*piVar1 + 0x2c74)
                         );
  }
  uVar15 = FUN_10030d70(uVar15,*(uint *)(*piVar1 + 0x2964) & 0x7f);
  iVar14 = FUN_10030d70(uVar15,*(undefined4 *)(extraout_w11 + 0x2968));
  iVar5 = param_2 + extraout_w12 * 0x20;
  iVar9 = param_1 + extraout_w14 * 0x120 + 0x140;
  if (extraout_w14 == -1) {
    iVar9 = 0;
  }
  if (extraout_w9 == 0) {
    iVar9 = param_2;
  }
  iVar4 = param_1 + iVar14 * 0x120 + 0x140;
  if (iVar14 == -1) {
    iVar4 = 0;
  }
  iVar14 = param_2;
  if (extraout_w9 == 0) {
    iVar14 = iVar4;
  }
  if (iVar9 == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined4 *)(iVar9 + 0xb8);
  }
  if (iVar14 == 0) {
    uVar16 = 0;
    uVar17 = 0;
  }
  else {
    uVar16 = *(undefined4 *)(iVar14 + 0xcc);
    uVar17 = *(undefined4 *)(iVar14 + 0xb8);
  }
  if (((iVar9 != 0) && (iVar14 != 0)) &&
     ((*(uint *)(iVar14 + 0x28) < *(uint *)(iVar9 + 0x28) ||
      (*(uint *)(iVar14 + 0x2c) < *(uint *)(iVar9 + 0x2c))))) {
    if (extraout_w9 == 0) {
      uVar17 = 0;
      uVar16 = 0;
    }
    else {
      uVar13 = 0;
    }
  }
  uVar10 = *puVar2;
  if (extraout_w10 == 0) {
    local_e0 = 0.005;
    fStack_dc = 0.005;
  }
  else {
    local_e0 = -(0.49 / ((float)local_10c / (float)uStack_108));
    fStack_dc = -(0.49 / ((float)*local_104 / (float)uVar10));
  }
  bVar11 = *(int *)(param_2 + 0x60) == 1;
  uVar7 = uStack_fc;
  if (bVar11) {
    uVar7 = uVar10 - uStack_fc;
  }
  local_118 = (float)local_f8;
  local_120 = CONCAT44((float)uStack_fc,(float)local_100);
  fStack_114 = (float)local_f4;
  local_e8 = (float)local_100 + local_e0;
  uVar8 = local_f4;
  if (bVar11) {
    uVar8 = uVar10 - local_f4;
  }
  fStack_e4 = (float)uVar7 + fStack_dc;
  local_e0 = local_118 + local_e0;
  fStack_dc = (float)uVar8 + fStack_dc;
  FUN_100347a0(param_1,&local_120,&local_e8,
               *(undefined4 *)(param_1 + (extraout_w8 & 0xffff) * 4 + 0x4a0),
               *(undefined4 *)(iVar5 + 0xdc),*(undefined4 *)(iVar5 + 0xe0),uVar13,uVar17,uVar16);
  FUN_10067380(*(int *)(*(int *)(*piVar1 + 0x3188) + 0x1344) + 4,0);
  *(undefined4 *)(*piVar1 + 0x2ac4) = local_f0;
  *(undefined1 *)(*piVar1 + 0x2bc1) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc0) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc2) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc3) = 1;
  *(undefined1 *)(*piVar1 + 0x3151) = 1;
  return;
}

