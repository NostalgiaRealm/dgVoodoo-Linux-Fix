/*
 * FUN_10013a8b at 10013a8b
 * undefined __thiscall FUN_10013a8b(void * this, uint param_1, byte param_2, byte param_3, int param_4, int param_5, int param_6, int param_7, uint param_8)
 * Address ranges: 10013a8b-10014140
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10013a8b(void *this,uint param_1,byte param_2,byte param_3,int param_4,int param_5,int param_6,
            int param_7,uint param_8)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  bool bVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined2 extraout_var;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  longlong lVar13;
  longlong lVar14;
  int local_e8 [13];
  int local_b4 [13];
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  uint local_58;
  int *local_54;
  uint local_50;
  uint local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  float local_c;
  uint local_8;
  
  uVar8 = *(int *)(*(int *)((int)this + 0x138) + 0x3688);
  local_10 = this;
  local_8 = uVar8;
  bVar4 = FUN_1000a547(*(int *)((int)this + 0x138));
  *(bool *)(*(int *)((int)this + 0x138) + 0x3734) = bVar4;
  *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2e68) = *(undefined4 *)(param_1 + 0x5c);
  fVar1 = (float)*(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(*(int *)((int)this + 0x138) + 0x2dc0) = fVar1;
  fVar1 = (float)*(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x24) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(*(int *)((int)this + 0x138) + 0x2dc4) = fVar1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x3650) = 1;
  local_28 = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2ca4);
  if (*(char *)(param_1 + 0x7d) == '\0') {
    uVar6 = FUN_1000b6a2((void *)(uVar8 + 0x1640),&DAT_10057900);
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x36d8) = uVar6;
    piVar7 = &DAT_100578cc;
    piVar12 = local_b4;
    for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar12 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar12 = piVar12 + 1;
    }
    local_b4[0] = 1;
    local_b4[1] = 1;
    piVar7 = &DAT_1005786c;
    piVar12 = local_e8;
    for (iVar10 = 0xd; uVar8 = local_8, iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar12 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar12 = piVar12 + 1;
    }
    if ((param_3 == 0) ||
       (local_b4[3] = 1,
       *(char *)(*(int *)(*(int *)((int)this + 0x138) + 0x3684) * 0x18 + 0x531 +
                *(int *)(*(int *)((int)this + 0x138) + 0x3680)) == '\0')) {
      local_b4[3] = 0;
    }
    local_e8[3] = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2c2c);
    piVar7 = local_b4;
    if (*(char *)(param_1 + 0x48) == '\0') {
      piVar7 = local_e8;
    }
    uVar6 = FUN_1000b751((void *)(local_8 + 0x1630),piVar7);
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x36e4) = uVar6;
    uVar6 = FUN_1000b590((void *)(uVar8 + 0x1660),(uint *)&DAT_100578a0);
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x36e0) = uVar6;
    *(undefined1 *)(*(int *)((int)this + 0x138) + 0x3736) = 1;
    local_40 = *(float *)(param_1 + 0x28);
    local_3c = *(float *)(param_1 + 0x2c);
    local_48 = 0.0;
    local_44 = 0.0;
    FUN_100445a2(*(int *)(uVar8 + 0x1344),1,(int)&local_48);
  }
  else {
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2ca4) = 1;
    *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2daa) = 1;
    FUN_1000ac31(*(void **)((int)this + 0x138),
                 *(char *)((int)*(void **)((int)this + 0x138) + 0x3734));
    FUN_1000af37(*(void **)((int)this + 0x138),
                 *(char *)((int)*(void **)((int)this + 0x138) + 0x3734));
  }
  local_80 = 0;
  local_7c = 0;
  local_78 = (float)*(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x28) < 0) {
    local_78 = local_78 + 4.2949673e+09;
  }
  local_74 = (float)*(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x2c) < 0) {
    local_74 = local_74 + 4.2949673e+09;
  }
  local_70 = 0;
  local_6c = 0x3f800000;
  FUN_1004462d(*(uint *)(uVar8 + 0x1344),1,(int)&local_80);
  if ((*(int *)(param_1 + 0x28) != *(int *)(param_1 + 0x20)) ||
     (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x24))) {
    bVar4 = FUN_10010c30(*(int *)(*(int *)((int)this + 0x138) + 0x2e68),
                         *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2e64));
    local_c = (float)CONCAT31(local_c._1_3_,1);
    if (bVar4) goto LAB_10013cf8;
  }
  local_c = (float)((uint)local_c & 0xffffff00);
LAB_10013cf8:
  uVar5 = FUN_100135d0(this,param_1,param_2,SUB41(local_c,0),param_3);
  local_24 = CONCAT22(extraout_var,uVar5);
  if (*(char *)(param_1 + 0x7f) != '\0') {
    lVar13 = FUN_1001c5ae((void *)(*(int *)((int)this + 0x138) + 0x4668),*(int *)(param_1 + 0x74));
    lVar14 = FUN_1001c5ae((void *)(*(int *)((int)this + 0x138) + 0x4668),*(int *)(param_1 + 0x78));
    uVar8 = local_8;
    FUN_10043f87(*(int *)(local_8 + 0x1344),0xf,(int)lVar13,(int)((ulonglong)lVar13 >> 0x20));
    FUN_10043f87(*(int *)(uVar8 + 0x1344),0x10,(int)lVar14,(int)((ulonglong)lVar14 >> 0x20));
    this = local_10;
    FUN_1001c5d4(*(int *)((int)local_10 + 0x138) + 0x4668);
  }
  uVar8 = FUN_100118b2(this,*(uint *)(*(int *)((int)this + 0x138) + 0x2b1c) & 0x7f);
  uVar9 = FUN_100118b2(this,*(int *)(*(int *)((int)this + 0x138) + 0x2b20));
  pvVar3 = local_10;
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar9 = -(uint)(uVar9 != 0xffffffff) & (int)this + uVar9 * 0x120 + 0x140;
    uVar8 = param_1;
  }
  else {
    uVar9 = param_1;
    uVar8 = -(uint)(uVar8 != 0xffffffff) & (int)this + uVar8 * 0x120 + 0x140;
  }
  iVar10 = (uint)param_3 * 0x20;
  local_58 = *(uint *)(param_1 + 0xdc + iVar10);
  local_54 = *(int **)(param_1 + 0xe0 + iVar10);
  local_50 = *(uint *)(param_1 + 0xe8 + iVar10);
  local_4c = local_50 + 1;
  if (uVar8 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(uint *)(uVar8 + 0xb8);
  }
  local_18 = 0;
  if (uVar9 == 0) {
    local_2c = 0;
    _param_3 = 0;
  }
  else {
    _param_3 = *(uint *)(uVar9 + 0xb8);
    local_2c = (*(int *)(uVar9 + 0xd8) == 0x2d) + 1;
    local_18 = *(uint *)(uVar9 + 0xcc);
  }
  if (uVar8 == 0) {
    local_20 = 0xffffffff;
  }
  else {
    local_20 = *(uint *)(uVar8 + 0xc4);
  }
  if (uVar9 == 0) {
    local_1c = 0xffffffff;
    _param_2 = 0xffffffff;
  }
  else {
    local_1c = *(uint *)(uVar9 + 0xd4);
    _param_2 = *(uint *)(uVar9 + 0xc4);
  }
  if (uVar8 == 0) {
    local_38 = 0;
  }
  else {
    local_38 = *(undefined4 *)(uVar8 + 200);
  }
  if (uVar9 == 0) {
    local_30 = 0;
    local_34 = 0;
  }
  else {
    local_30 = *(undefined4 *)(uVar9 + 0xd8);
    local_34 = *(undefined4 *)(uVar9 + 200);
  }
  uVar11 = local_18;
  if (((uVar8 != 0) && (uVar9 != 0)) &&
     ((*(uint *)(uVar9 + 0x28) < *(uint *)(uVar8 + 0x28) ||
      (*(uint *)(uVar9 + 0x2c) < *(uint *)(uVar8 + 0x2c))))) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      _param_3 = 0;
      _param_2 = 0xffffffff;
      local_1c = 0xffffffff;
      uVar11 = 0;
    }
    else {
      local_20 = *(int *)(uVar8 + 0xc4) + 1;
      local_8 = 0;
    }
  }
  iVar10 = *(int *)(param_1 + 0x24);
  if (local_c._0_1_ == '\0') {
    local_c = 0.005;
    local_40 = 0.005;
  }
  else {
    fVar1 = (float)*(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x2c) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)iVar10;
    if (iVar10 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_c = -(0.49 / (fVar1 / fVar2));
    fVar1 = (float)*(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x28) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)*(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x20) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_40 = -(0.49 / (fVar1 / fVar2));
  }
  local_68 = (float)param_4;
  if (param_4 < 0) {
    local_68 = local_68 + 4.2949673e+09;
  }
  local_64 = (float)param_5;
  if (param_5 < 0) {
    local_64 = local_64 + 4.2949673e+09;
  }
  local_60 = (float)param_6;
  if (param_6 < 0) {
    local_60 = local_60 + 4.2949673e+09;
  }
  local_5c = (float)param_7;
  if (param_7 < 0) {
    local_5c = local_5c + 4.2949673e+09;
  }
  if (*(int *)(param_1 + 0x60) == 1) {
    param_7 = iVar10 - param_7;
    param_5 = iVar10 - param_5;
  }
  local_48 = local_68 + local_40;
  local_44 = (float)param_5;
  if (param_5 < 0) {
    local_44 = local_44 + 4.2949673e+09;
  }
  local_44 = local_44 + local_c;
  local_40 = local_60 + local_40;
  local_3c = (float)param_7;
  if (param_7 < 0) {
    local_3c = local_3c + 4.2949673e+09;
  }
  local_3c = local_c + local_3c;
  local_14 = local_18;
  FUN_10012fb6(local_10,&local_68,&local_48,*(int *)((int)local_10 + local_24 * 4 + 0x920),local_58,
               local_54,local_8,_param_3,uVar11,local_38,local_34,local_30,
               *(undefined4 *)(param_1 + 0x30),local_50,local_4c,local_20,_param_2,local_1c,0,
               local_2c,param_8);
  FUN_1000b15b(*(int *)((int)pvVar3 + 0x138));
  *(undefined4 *)(*(int *)((int)pvVar3 + 0x138) + 0x2ca4) = local_28;
  *(undefined1 *)(*(int *)((int)pvVar3 + 0x138) + 0x2da9) = 1;
  *(undefined1 *)(*(int *)((int)pvVar3 + 0x138) + 0x2da8) = 1;
  *(undefined1 *)(*(int *)((int)pvVar3 + 0x138) + 0x2daa) = 1;
  *(undefined1 *)(*(int *)((int)pvVar3 + 0x138) + 0x2dab) = 1;
  *(undefined1 *)(*(int *)((int)pvVar3 + 0x138) + 0x3651) = 1;
  return;
}

