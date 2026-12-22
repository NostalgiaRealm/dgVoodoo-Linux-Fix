/*
 * FUN_1001fb2b at 1001fb2b
 * undefined __thiscall FUN_1001fb2b(void * this, uint param_1, byte param_2, byte param_3, int param_4, int param_5, int param_6, int param_7, uint param_8)
 * Address ranges: 1001fb2b-1002012c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001fb2b(void *this,uint param_1,byte param_2,byte param_3,int param_4,int param_5,int param_6,
            int param_7,uint param_8)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *pvVar5;
  bool bVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined2 extraout_var;
  int iVar10;
  int iVar11;
  uint uVar12;
  int extraout_EDX;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int local_f0 [13];
  int local_bc [13];
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  float local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  void *local_8;
  
  iVar10 = *(int *)(*(int *)((int)this + 0x138) + 0x3188);
  local_8 = this;
  bVar6 = FUN_10016b29(*(int *)((int)this + 0x138));
  *(bool *)(*(int *)((int)this + 0x138) + 0x3234) = bVar6;
  *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2c78) = *(undefined4 *)(param_1 + 0x5c);
  fVar2 = (float)*(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(*(int *)((int)this + 0x138) + 0x2bd0) = fVar2;
  fVar2 = (float)*(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x24) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(*(int *)((int)this + 0x138) + 0x2bd4) = fVar2;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x3150) = 1;
  local_28 = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2ac4);
  if (*(char *)(param_1 + 0x7d) == '\0') {
    uVar8 = FUN_10017d7e((void *)(iVar10 + 0x1640),&DAT_100536f8);
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x31d8) = uVar8;
    piVar9 = &DAT_100536c4;
    piVar14 = local_bc;
    for (iVar11 = 0xd; iVar11 != 0; iVar11 = iVar11 + -1) {
      *piVar14 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar14 = piVar14 + 1;
    }
    cVar1 = *(char *)(param_1 + 0x48);
    local_bc[0] = 1;
    local_bc[1] = 1;
    piVar9 = local_bc;
    piVar14 = &DAT_10053664;
    piVar16 = local_f0;
    for (iVar11 = 0xd; iVar11 != 0; iVar11 = iVar11 + -1) {
      *piVar16 = *piVar14;
      piVar14 = piVar14 + 1;
      piVar16 = piVar16 + 1;
    }
    if (cVar1 == '\0') {
      piVar9 = local_f0;
    }
    uVar8 = FUN_10017e2d((void *)(iVar10 + 0x1630),piVar9);
    this = local_8;
    *(undefined4 *)(*(int *)((int)local_8 + 0x138) + 0x31e4) = uVar8;
    uVar8 = FUN_10017c6c((void *)(iVar10 + 0x1660),(uint *)&DAT_10053698);
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x31e0) = uVar8;
    *(undefined1 *)(*(int *)((int)this + 0x138) + 0x3236) = 1;
    local_40 = *(float *)(param_1 + 0x28);
    local_3c = *(float *)(param_1 + 0x2c);
    local_48 = 0.0;
    local_44 = 0.0;
    FUN_1003ea23(*(int *)(iVar10 + 0x1344),1,(int)&local_48);
  }
  else {
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2ac4) = 1;
    *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2bc2) = 1;
    FUN_10017213(*(void **)((int)this + 0x138),
                 *(char *)((int)*(void **)((int)this + 0x138) + 0x3234));
    FUN_10017507(*(void **)((int)this + 0x138),
                 *(char *)((int)*(void **)((int)this + 0x138) + 0x3234));
  }
  local_88 = 0;
  local_84 = 0;
  local_80 = (float)*(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x28) < 0) {
    local_80 = local_80 + 4.2949673e+09;
  }
  local_7c = (float)*(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x2c) < 0) {
    local_7c = local_7c + 4.2949673e+09;
  }
  local_78 = 0;
  local_74 = 0x3f800000;
  FUN_1003eaae(*(uint *)(iVar10 + 0x1344),1,(int)&local_88);
  local_4c = *(int *)(param_1 + 0x28);
  local_24 = *(float *)(param_1 + 0x20);
  if (((float)local_4c != local_24) || (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x24))) {
    bVar6 = FUN_1001c159(*(int *)(*(int *)((int)this + 0x138) + 0x2c78),
                         *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2c74));
    local_14 = CONCAT31(local_14._1_3_,1);
    if (bVar6) goto LAB_1001fd61;
  }
  local_14 = local_14 & 0xffffff00;
LAB_1001fd61:
  uVar7 = FUN_1001c1d1(param_1,param_2,(char)local_14,param_3);
  local_60 = CONCAT22(extraout_var,uVar7);
  iVar10 = FUN_1001cd54(*(uint *)(*(int *)((int)this + 0x138) + 0x2964) & 0x7f);
  iVar11 = FUN_1001cd54(*(int *)(extraout_EDX + 0x2968));
  pvVar5 = local_8;
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar12 = -(uint)(iVar11 != -1) & (int)this + iVar11 * 0x120 + 0x140;
    uVar15 = param_1;
  }
  else {
    uVar12 = param_1;
    uVar15 = -(uint)(iVar10 != -1) & (int)this + iVar10 * 0x120 + 0x140;
  }
  iVar10 = (uint)param_3 * 0x20;
  local_5c = *(uint *)(param_1 + 0xdc + iVar10);
  local_58 = *(uint *)(param_1 + 0xe0 + iVar10);
  local_54 = *(uint *)(param_1 + 0xe8 + iVar10);
  local_50 = local_54 + 1;
  if (uVar15 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = *(uint *)(uVar15 + 0xb8);
  }
  local_10 = 0;
  if (uVar12 == 0) {
    local_2c = 0;
    _param_3 = 0;
  }
  else {
    _param_3 = *(uint *)(uVar12 + 0xb8);
    local_2c = (*(int *)(uVar12 + 0xd8) == 0x2d) + 1;
    local_10 = *(uint *)(uVar12 + 0xcc);
  }
  if (uVar15 == 0) {
    local_1c = 0xffffffff;
  }
  else {
    local_1c = *(uint *)(uVar15 + 0xc4);
  }
  if (uVar12 == 0) {
    local_18 = 0xffffffff;
    _param_2 = 0xffffffff;
  }
  else {
    local_18 = *(uint *)(uVar12 + 0xd4);
    _param_2 = *(uint *)(uVar12 + 0xc4);
  }
  if (uVar15 == 0) {
    local_38 = 0;
  }
  else {
    local_38 = *(undefined4 *)(uVar15 + 200);
  }
  if (uVar12 == 0) {
    local_30 = 0;
    local_34 = 0;
  }
  else {
    local_30 = *(undefined4 *)(uVar12 + 0xd8);
    local_34 = *(undefined4 *)(uVar12 + 200);
  }
  uVar13 = local_10;
  if (((uVar15 != 0) && (uVar12 != 0)) &&
     ((*(uint *)(uVar12 + 0x28) < *(uint *)(uVar15 + 0x28) ||
      (*(uint *)(uVar12 + 0x2c) < *(uint *)(uVar15 + 0x2c))))) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      _param_3 = 0;
      _param_2 = 0xffffffff;
      local_18 = 0xffffffff;
      uVar13 = 0;
    }
    else {
      local_1c = *(int *)(uVar15 + 0xc4) + 1;
      local_20 = 0;
    }
  }
  iVar10 = *(int *)(param_1 + 0x24);
  if ((char)local_14 == '\0') {
    fVar2 = 0.005;
    local_40 = 0.005;
  }
  else {
    fVar2 = (float)*(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x2c) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar3 = (float)iVar10;
    if (iVar10 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar2 = -(0.49 / (fVar2 / fVar3));
    fVar3 = (float)local_4c;
    if (local_4c < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)(int)local_24;
    if ((int)local_24 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    local_40 = -(0.49 / (fVar3 / fVar4));
  }
  local_70 = (float)param_4;
  if (param_4 < 0) {
    local_70 = local_70 + 4.2949673e+09;
  }
  local_6c = (float)param_5;
  if (param_5 < 0) {
    local_6c = local_6c + 4.2949673e+09;
  }
  local_68 = (float)param_6;
  if (param_6 < 0) {
    local_68 = local_68 + 4.2949673e+09;
  }
  local_64 = (float)param_7;
  if (param_7 < 0) {
    local_64 = local_64 + 4.2949673e+09;
  }
  if (*(int *)(param_1 + 0x60) == 1) {
    param_7 = iVar10 - param_7;
    param_5 = iVar10 - param_5;
  }
  local_48 = local_70 + local_40;
  local_44 = (float)param_5;
  if (param_5 < 0) {
    local_44 = local_44 + 4.2949673e+09;
  }
  local_44 = local_44 + fVar2;
  local_40 = local_68 + local_40;
  local_3c = (float)param_7;
  if (param_7 < 0) {
    local_3c = local_3c + 4.2949673e+09;
  }
  local_3c = fVar2 + local_3c;
  local_24 = fVar2;
  local_c = local_10;
  FUN_1001f173(local_8,&local_70,&local_48,*(int *)((int)local_8 + local_60 * 4 + 0x4a0),local_5c,
               local_58,local_20,_param_3,uVar13,local_38,local_34,local_30,
               *(undefined4 *)(param_1 + 0x30),local_54,local_50,local_1c,_param_2,local_18,0,
               local_2c,param_8);
  FUN_10017725(*(int *)((int)pvVar5 + 0x138));
  *(undefined4 *)(*(int *)((int)pvVar5 + 0x138) + 0x2ac4) = local_28;
  *(undefined1 *)(*(int *)((int)pvVar5 + 0x138) + 0x2bc1) = 1;
  *(undefined1 *)(*(int *)((int)pvVar5 + 0x138) + 0x2bc0) = 1;
  *(undefined1 *)(*(int *)((int)pvVar5 + 0x138) + 0x2bc2) = 1;
  *(undefined1 *)(*(int *)((int)pvVar5 + 0x138) + 0x2bc3) = 1;
  *(undefined1 *)(*(int *)((int)pvVar5 + 0x138) + 0x3151) = 1;
  return;
}

