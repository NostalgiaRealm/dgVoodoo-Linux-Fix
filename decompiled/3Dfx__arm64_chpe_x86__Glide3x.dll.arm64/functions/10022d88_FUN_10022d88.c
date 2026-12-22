/*
 * FUN_10022d88 at 10022d88
 * undefined FUN_10022d88(void)
 * Address ranges: 10022d88-100234df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10022d88(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  ushort uVar15;
  bool bVar16;
  undefined1 uVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 local_118;
  float local_110;
  float fStack_10c;
  uint *local_108;
  uint *puStack_104;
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
  iVar12 = *(int *)(*piVar1 + 0x3308);
  local_100 = param_5;
  uStack_fc = param_6;
  local_f8 = param_7;
  local_f4 = param_8;
  uVar17 = FUN_10011c10(*piVar1);
  puVar2 = (uint *)(param_2 + 0x20);
  *(undefined1 *)(*piVar1 + 0x33b4) = uVar17;
  *(undefined4 *)(*piVar1 + 0x2d18) = *(undefined4 *)(param_2 + 0x5c);
  puVar3 = (uint *)(param_2 + 0x24);
  *(float *)(*piVar1 + 0x2c70) = (float)*puVar2;
  *(float *)(*piVar1 + 0x2c74) = (float)*puVar3;
  *(undefined1 *)(*piVar1 + 0x32d0) = 1;
  local_f0 = *(undefined4 *)(*piVar1 + 0x2b64);
  if (*(char *)(param_2 + 0x7d) == '\0') {
    uVar18 = FUN_100147d0(iVar12 + 0x1640,&DAT_100a3970);
    *(undefined4 *)(*piVar1 + 0x3358) = uVar18;
    uStack_b8 = uRam100a3908;
    uStack_a8 = uRam100a3918;
    uStack_b0 = _DAT_100a3910;
    uStack_98 = uRam100a3928;
    local_a0 = _DAT_100a3920;
    local_90 = DAT_100a3930;
    uStack_78 = uRam100a3880;
    local_80 = _DAT_100a3878;
    uStack_68 = uRam100a3890;
    uStack_70 = _DAT_100a3888;
    uStack_58 = uRam100a38a0;
    local_60 = _DAT_100a3898;
    local_50 = DAT_100a38a8;
    local_c0 = 0x100000001;
    puVar8 = &local_c0;
    if (*(char *)(param_2 + 0x48) == '\0') {
      puVar8 = &local_80;
    }
    uVar18 = FUN_10014b08(iVar12 + 0x1630,puVar8);
    *(undefined4 *)(*piVar1 + 0x3364) = uVar18;
    uVar18 = FUN_100144f0(iVar12 + 0x1660,&DAT_100a38d0);
    *(undefined4 *)(*piVar1 + 0x3360) = uVar18;
    *(undefined1 *)(*piVar1 + 0x33b6) = 1;
    local_110 = *(float *)(param_2 + 0x28);
    local_118 = 0;
    fStack_10c = *(float *)(param_2 + 0x2c);
    FUN_1006c860(*(undefined4 *)(iVar12 + 0x1344),1,&local_118);
  }
  else {
    *(undefined4 *)(*piVar1 + 0x2b64) = 1;
    *(undefined1 *)(*piVar1 + 0x2c62) = 1;
    FUN_100126b8(*piVar1,*(undefined1 *)(*piVar1 + 0x33b4));
    FUN_10012ab8(*piVar1,*(undefined1 *)(*piVar1 + 0x33b4));
  }
  puVar4 = (uint *)(param_2 + 0x28);
  local_d8 = 0;
  local_c8 = 0;
  puVar6 = (undefined4 *)(iVar12 + 0x1344);
  puVar5 = (uint *)(param_2 + 0x2c);
  local_d0 = (float)*puVar4;
  fStack_cc = (float)*puVar5;
  local_c4 = 0x3f800000;
  local_108 = puVar4;
  puStack_104 = puVar5;
  uVar21 = FUN_1006c970(*puVar6,1,&local_d8);
  if (((*puVar4 == *puVar2) && (*puVar5 == *puVar3)) ||
     (uVar22 = FUN_1001d4a0(uVar21,*(undefined4 *)(*piVar1 + 0x2d18),
                            *(undefined4 *)(*piVar1 + 0x2d14)), (uVar22 & 1) == 0)) {
    bVar16 = false;
  }
  else {
    bVar16 = true;
  }
  puVar9 = &DAT_100a3b90;
  if (bVar16) {
    puVar9 = &DAT_100a3bc8;
  }
  uVar13 = (uint)(*(char *)(param_2 + 0x48) != '\0') |
           (uint)(*(char *)(param_2 + 0x7d) != '\0') << 1 | (param_3 & 0xff) << 2 |
           (param_4 & 0xff) << 3;
  if (*(char *)(param_2 + 0x7f) != '\0') {
    uVar13 = (param_3 & 0xff ^ 1) + 0x10;
  }
  uVar15 = *(ushort *)(puVar9 + uVar13 * 2);
  if (*(char *)(param_2 + 0x7f) != '\0') {
    uVar21 = FUN_10033ca8(*piVar1 + 0x42d0,*(undefined4 *)(param_2 + 0x74));
    uVar23 = FUN_10033ca8(*piVar1 + 0x42d0,*(undefined4 *)(param_2 + 0x78));
    FUN_1006be90(*puVar6,0xf,uVar21);
    FUN_1006be90(*puVar6,0x10,uVar23);
    FUN_1006b178(*(undefined4 *)(*(int *)(*(int *)(*piVar1 + 0x72e8) + 0x3308) + 0x1344),
                 *(undefined4 *)(*piVar1 + 0x72f0),0,1,0x80);
  }
  iVar19 = FUN_1001fa90(param_1,*(uint *)(*piVar1 + 0x29e0) & 0x7f);
  iVar20 = FUN_1001fa90(param_1,*(undefined4 *)(*piVar1 + 0x29e4));
  cVar14 = *(char *)(param_2 + 0x48);
  iVar7 = param_2 + (param_4 & 0xff) * 0x20;
  iVar12 = param_1 + iVar19 * 0x120 + 0x140;
  if (iVar19 == -1) {
    iVar12 = 0;
  }
  if (cVar14 == '\0') {
    iVar12 = param_2;
  }
  iVar19 = param_1 + iVar20 * 0x120 + 0x140;
  if (iVar20 == -1) {
    iVar19 = 0;
  }
  iVar20 = param_2;
  if (cVar14 == '\0') {
    iVar20 = iVar19;
  }
  if (iVar12 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(undefined4 *)(iVar12 + 0xb8);
  }
  if (iVar20 == 0) {
    uVar25 = 0;
    uVar24 = 0;
  }
  else {
    uVar25 = *(undefined4 *)(iVar20 + 0xcc);
    uVar24 = *(undefined4 *)(iVar20 + 0xb8);
  }
  if (((iVar12 != 0) && (iVar20 != 0)) &&
     ((*(uint *)(iVar20 + 0x28) < *(uint *)(iVar12 + 0x28) ||
      (*(uint *)(iVar20 + 0x2c) < *(uint *)(iVar12 + 0x2c))))) {
    if (cVar14 == '\0') {
      uVar24 = 0;
      uVar25 = 0;
    }
    else {
      uVar18 = 0;
    }
  }
  uVar13 = *puVar3;
  if (bVar16) {
    local_e0 = -(0.49 / ((float)*local_108 / (float)*puVar2));
    fStack_dc = -(0.49 / ((float)*puStack_104 / (float)uVar13));
  }
  else {
    local_e0 = 0.005;
    fStack_dc = 0.005;
  }
  bVar16 = *(int *)(param_2 + 0x60) == 1;
  uVar10 = uStack_fc;
  if (bVar16) {
    uVar10 = uVar13 - uStack_fc;
  }
  local_110 = (float)local_f8;
  uVar11 = local_f4;
  if (bVar16) {
    uVar11 = uVar13 - local_f4;
  }
  local_118 = CONCAT44((float)uStack_fc,(float)local_100);
  fStack_10c = (float)local_f4;
  local_e8 = (float)local_100 + local_e0;
  fStack_e4 = (float)uVar10 + fStack_dc;
  local_e0 = local_110 + local_e0;
  fStack_dc = (float)uVar11 + fStack_dc;
  FUN_10022860(param_1,&local_118,&local_e8,*(undefined4 *)(param_1 + (uint)uVar15 * 4 + 0x920),
               *(undefined4 *)(iVar7 + 0xdc),*(undefined4 *)(iVar7 + 0xe0),uVar18,uVar24,uVar25);
  FUN_1006b0e0(*(int *)(*(int *)(*piVar1 + 0x3308) + 0x1344) + 4,0);
  *(undefined4 *)(*piVar1 + 0x2b64) = local_f0;
  *(undefined1 *)(*piVar1 + 0x2c61) = 1;
  *(undefined1 *)(*piVar1 + 0x2c60) = 1;
  *(undefined1 *)(*piVar1 + 0x2c62) = 1;
  *(undefined1 *)(*piVar1 + 0x2c63) = 1;
  *(undefined1 *)(*piVar1 + 0x32d1) = 1;
  return;
}

