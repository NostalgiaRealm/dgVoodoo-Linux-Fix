/*
 * FUN_100237f0 at 100237f0
 * undefined FUN_100237f0(void)
 * Address ranges: 100237f0-1002403f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100237f0(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8)

{
  int *piVar1;
  uint *puVar2;
  char *pcVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  ushort *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  char cVar14;
  ushort uVar15;
  undefined4 *puVar16;
  bool bVar17;
  undefined1 uVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  uint uVar26;
  undefined4 uVar27;
  undefined8 local_118;
  float local_110;
  float fStack_10c;
  undefined4 *local_108;
  uint *local_104;
  uint local_100;
  uint local_fc;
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
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  piVar1 = (int *)(param_1 + 0x138);
  iVar13 = *(int *)(*piVar1 + 0x3688);
  local_100 = param_5;
  local_fc = param_6;
  local_f8 = param_7;
  local_f4 = param_8;
  uVar18 = FUN_10013f10(*piVar1);
  puVar2 = (uint *)(param_2 + 0x20);
  *(undefined1 *)(*piVar1 + 0x3734) = uVar18;
  pcVar3 = (char *)(param_2 + 0x7d);
  *(undefined4 *)(*piVar1 + 0x2e68) = *(undefined4 *)(param_2 + 0x5c);
  puVar4 = (uint *)(param_2 + 0x24);
  *(float *)(*piVar1 + 0x2dc0) = (float)*puVar2;
  *(float *)(*piVar1 + 0x2dc4) = (float)*puVar4;
  *(undefined1 *)(*piVar1 + 0x3650) = 1;
  local_f0 = *(undefined4 *)(*piVar1 + 0x2ca4);
  if (*pcVar3 == '\0') {
    uVar19 = FUN_10015b80(iVar13 + 0x1640,&DAT_100a9f80);
    *(undefined4 *)(*piVar1 + 0x36d8) = uVar19;
    uStack_a8 = uRam100a9f28;
    uStack_b0 = _DAT_100a9f20;
    uStack_98 = uRam100a9f38;
    local_a0 = _DAT_100a9f30;
    local_90 = DAT_100a9f40;
    local_80 = _DAT_100a9e80;
    uStack_68 = uRam100a9e98;
    uStack_70 = _DAT_100a9e90;
    uStack_58 = uRam100a9ea8;
    local_60 = _DAT_100a9ea0;
    local_50 = DAT_100a9eb0;
    local_c0 = 0x100000001;
    if (((param_4 & 1) == 0) ||
       (*(char *)(*(int *)(*piVar1 + 0x3680) + *(int *)(*piVar1 + 0x3684) * 0x18 + 0x531) == '\0'))
    {
      uStack_b8 = uRam100a9f18 & 0xffffffff;
    }
    else {
      uStack_b8 = CONCAT44(1,(int)uRam100a9f18);
    }
    _uStack_78 = CONCAT44(*(undefined4 *)(*piVar1 + 0x2c2c),(int)uRam100a9e88);
    puVar9 = &local_c0;
    if (*(char *)(param_2 + 0x48) == '\0') {
      puVar9 = &local_80;
    }
    uVar19 = FUN_10015eb8(iVar13 + 0x1630,puVar9);
    *(undefined4 *)(*piVar1 + 0x36e4) = uVar19;
    uVar19 = FUN_100158a0(iVar13 + 0x1660,&DAT_100a9ee0);
    *(undefined4 *)(*piVar1 + 0x36e0) = uVar19;
    *(undefined1 *)(*piVar1 + 0x3736) = 1;
    local_110 = *(float *)(param_2 + 0x28);
    local_118 = 0;
    fStack_10c = *(float *)(param_2 + 0x2c);
    FUN_10072000(*(undefined4 *)(iVar13 + 0x1344),1,&local_118);
  }
  else {
    *(undefined4 *)(*piVar1 + 0x2ca4) = 1;
    *(undefined1 *)(*piVar1 + 0x2daa) = 1;
    FUN_100149b0(*piVar1,*(undefined1 *)(*piVar1 + 0x3734));
    FUN_10014db0(*piVar1,*(undefined1 *)(*piVar1 + 0x3734));
  }
  local_d8 = 0;
  local_108 = (undefined4 *)(iVar13 + 0x1344);
  local_c8 = 0;
  puVar5 = (uint *)(param_2 + 0x28);
  puVar6 = (uint *)(param_2 + 0x2c);
  local_d0 = (float)*puVar5;
  fStack_cc = (float)*puVar6;
  local_c4 = 0x3f800000;
  local_104 = puVar5;
  uVar22 = FUN_10072110(*local_108,1,&local_d8);
  if (((*puVar5 == *puVar2) && (*puVar6 == *puVar4)) ||
     (uVar23 = FUN_1001dc20(uVar22,*(undefined4 *)(*piVar1 + 0x2e68),
                            *(undefined4 *)(*piVar1 + 0x2e64)), (uVar23 & 1) == 0)) {
    bVar17 = false;
  }
  else {
    bVar17 = true;
  }
  cVar14 = *(char *)(param_2 + 0x48);
  if ((cVar14 == '\0') ||
     (*(char *)(*(int *)(*piVar1 + 0x3680) + *(int *)(*piVar1 + 0x3684) * 0x18 + 0x531) == '\0')) {
    puVar10 = &DAT_100aa1a0;
    if (bVar17) {
      puVar10 = &DAT_100aa1d8;
    }
    uVar26 = 2;
    if (*pcVar3 == '\0') {
      uVar26 = 0;
    }
    uVar26 = uVar26 | (param_3 & 0xff) << 2 | (param_4 & 0xff) << 3 | (uint)(cVar14 != '\0');
    if (*(char *)(param_2 + 0x7f) != '\0') {
      uVar26 = param_3 & 0xff ^ 1 | 0x10;
    }
    puVar7 = (ushort *)(puVar10 + uVar26 * 2);
  }
  else {
    uVar26 = 3;
    if (*pcVar3 == '\0') {
      uVar26 = 1;
    }
    uVar26 = uVar26 | (param_3 & 0xff) << 2 | (param_4 & 0xff) << 3;
    if (*(char *)(param_2 + 0x7f) != '\0') {
      uVar26 = param_3 & 0xff ^ 1 | 0x10;
    }
    puVar10 = (undefined *)0x100aa240;
    if (bVar17) {
      puVar10 = &DAT_100aa200;
    }
    puVar7 = (ushort *)(puVar10 + uVar26 * 2);
  }
  uVar15 = *puVar7;
  if (*(char *)(param_2 + 0x7f) != '\0') {
    uVar22 = FUN_10036e18(*piVar1 + 0x4668,*(undefined4 *)(param_2 + 0x74));
    uVar24 = FUN_10036e18(*piVar1 + 0x4668,*(undefined4 *)(param_2 + 0x78));
    puVar16 = local_108;
    FUN_10071630(*local_108,0xf,uVar22);
    FUN_10071630(*puVar16,0x10,uVar24);
    FUN_10070918(*(undefined4 *)(*(int *)(*(int *)(*piVar1 + 0x7680) + 0x3688) + 0x1344),
                 *(undefined4 *)(*piVar1 + 0x7688),0,1,0x80);
  }
  iVar20 = FUN_100202d8(param_1,*(uint *)(*piVar1 + 0x2b1c) & 0x7f);
  iVar21 = FUN_100202d8(param_1,*(undefined4 *)(*piVar1 + 0x2b20));
  cVar14 = *(char *)(param_2 + 0x48);
  iVar8 = param_2 + (param_4 & 0xff) * 0x20;
  iVar13 = param_1 + iVar20 * 0x120 + 0x140;
  if (iVar20 == -1) {
    iVar13 = 0;
  }
  if (cVar14 == '\0') {
    iVar13 = param_2;
  }
  iVar20 = param_1 + iVar21 * 0x120 + 0x140;
  if (iVar21 == -1) {
    iVar20 = 0;
  }
  iVar21 = param_2;
  if (cVar14 == '\0') {
    iVar21 = iVar20;
  }
  if (iVar13 == 0) {
    uVar19 = 0;
  }
  else {
    uVar19 = *(undefined4 *)(iVar13 + 0xb8);
  }
  if (iVar21 == 0) {
    uVar27 = 0;
    uVar25 = 0;
  }
  else {
    uVar27 = *(undefined4 *)(iVar21 + 0xcc);
    uVar25 = *(undefined4 *)(iVar21 + 0xb8);
  }
  if (((iVar13 != 0) && (iVar21 != 0)) &&
     ((*(uint *)(iVar21 + 0x28) < *(uint *)(iVar13 + 0x28) ||
      (*(uint *)(iVar21 + 0x2c) < *(uint *)(iVar13 + 0x2c))))) {
    if (cVar14 == '\0') {
      uVar25 = 0;
      uVar27 = 0;
    }
    else {
      uVar19 = 0;
    }
  }
  uVar26 = *puVar4;
  if (bVar17) {
    local_e0 = -(0.49 / ((float)*local_104 / (float)*puVar2));
    fStack_dc = -(0.49 / ((float)*puVar6 / (float)uVar26));
  }
  else {
    local_e0 = 0.005;
    fStack_dc = 0.005;
  }
  local_110 = (float)local_f8;
  bVar17 = *(int *)(param_2 + 0x60) == 1;
  uVar11 = local_fc;
  if (bVar17) {
    uVar11 = uVar26 - local_fc;
  }
  local_118 = CONCAT44((float)local_fc,(float)local_100);
  fStack_10c = (float)local_f4;
  local_e8 = (float)local_100 + local_e0;
  uVar12 = local_f4;
  if (bVar17) {
    uVar12 = uVar26 - local_f4;
  }
  fStack_e4 = (float)uVar11 + fStack_dc;
  local_e0 = local_110 + local_e0;
  fStack_dc = (float)uVar12 + fStack_dc;
  FUN_10023250(param_1,&local_118,&local_e8,*(undefined4 *)(param_1 + (uint)uVar15 * 4 + 0x920),
               *(undefined4 *)(iVar8 + 0xdc),*(undefined4 *)(iVar8 + 0xe0),uVar19,uVar25,uVar27);
  FUN_10070880(*(int *)(*(int *)(*piVar1 + 0x3688) + 0x1344) + 4,0);
  *(undefined4 *)(*piVar1 + 0x2ca4) = local_f0;
  *(undefined1 *)(*piVar1 + 0x2da9) = 1;
  *(undefined1 *)(*piVar1 + 0x2da8) = 1;
  *(undefined1 *)(*piVar1 + 0x2daa) = 1;
  *(undefined1 *)(*piVar1 + 0x2dab) = 1;
  *(undefined1 *)(*piVar1 + 0x3651) = 1;
  return;
}

