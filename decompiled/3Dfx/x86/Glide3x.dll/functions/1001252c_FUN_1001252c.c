/*
 * FUN_1001252c at 1001252c
 * undefined __thiscall FUN_1001252c(void * this, uint param_1, byte param_2, byte param_3, int param_4, int param_5, int param_6, int param_7, uint param_8)
 * Address ranges: 1001252c-10012b9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001252c(void *this,uint param_1,byte param_2,byte param_3,int param_4,int param_5,int param_6,
            int param_7,uint param_8)

{
  char cVar1;
  float fVar2;
  float fVar3;
  void *pvVar4;
  bool bVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined2 extraout_var;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  longlong lVar15;
  longlong lVar16;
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
  uint local_54;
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
  float local_10;
  void *local_c;
  uint local_8;
  
  uVar9 = *(int *)(*(int *)((int)this + 0x138) + 0x3308);
  local_c = this;
  local_8 = uVar9;
  bVar5 = FUN_10009cf7(*(int *)((int)this + 0x138));
  *(bool *)(*(int *)((int)this + 0x138) + 0x33b4) = bVar5;
  *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2d18) = *(undefined4 *)(param_1 + 0x5c);
  fVar2 = (float)*(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(*(int *)((int)this + 0x138) + 0x2c70) = fVar2;
  fVar2 = (float)*(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x24) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(*(int *)((int)this + 0x138) + 0x2c74) = fVar2;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x32d0) = 1;
  local_28 = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2b64);
  if (*(char *)(param_1 + 0x7d) == '\0') {
    uVar7 = FUN_1000ae5e((void *)(uVar9 + 0x1640),&DAT_10054708);
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3358) = uVar7;
    piVar8 = &DAT_100546d0;
    piVar13 = local_b4;
    for (iVar11 = 0xd; iVar11 != 0; iVar11 = iVar11 + -1) {
      *piVar13 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar13 = piVar13 + 1;
    }
    cVar1 = *(char *)(param_1 + 0x48);
    local_b4[0] = 1;
    local_b4[1] = 1;
    piVar8 = local_b4;
    piVar13 = &DAT_10054670;
    piVar14 = local_e8;
    for (iVar11 = 0xd; uVar9 = local_8, iVar11 != 0; iVar11 = iVar11 + -1) {
      *piVar14 = *piVar13;
      piVar13 = piVar13 + 1;
      piVar14 = piVar14 + 1;
    }
    if (cVar1 == '\0') {
      piVar8 = local_e8;
    }
    uVar7 = FUN_1000af0d((void *)(local_8 + 0x1630),piVar8);
    this = local_c;
    *(undefined4 *)(*(int *)((int)local_c + 0x138) + 0x3364) = uVar7;
    uVar7 = FUN_1000ad4c((void *)(uVar9 + 0x1660),(uint *)&DAT_100546a4);
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x3360) = uVar7;
    *(undefined1 *)(*(int *)((int)this + 0x138) + 0x33b6) = 1;
    local_40 = *(float *)(param_1 + 0x28);
    local_3c = *(float *)(param_1 + 0x2c);
    local_48 = 0.0;
    local_44 = 0.0;
    FUN_10041257(*(int *)(uVar9 + 0x1344),1,(int)&local_48);
  }
  else {
    *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2b64) = 1;
    *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2c62) = 1;
    FUN_1000a3e1(*(void **)((int)this + 0x138),
                 *(char *)((int)*(void **)((int)this + 0x138) + 0x33b4));
    FUN_1000a6e7(*(void **)((int)this + 0x138),
                 *(char *)((int)*(void **)((int)this + 0x138) + 0x33b4));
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
  FUN_100412e2(*(uint *)(uVar9 + 0x1344),1,(int)&local_80);
  if ((*(int *)(param_1 + 0x28) != *(int *)(param_1 + 0x20)) ||
     (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x24))) {
    bVar5 = FUN_1000f960(*(int *)(*(int *)((int)this + 0x138) + 0x2d18),
                         *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2d14));
    local_10 = (float)CONCAT31(local_10._1_3_,1);
    if (bVar5) goto LAB_10012754;
  }
  local_10 = (float)((uint)local_10 & 0xffffff00);
LAB_10012754:
  uVar6 = FUN_1000f9d8(param_1,param_2,SUB41(local_10,0),param_3);
  local_24 = CONCAT22(extraout_var,uVar6);
  if (*(char *)(param_1 + 0x7f) != '\0') {
    lVar15 = FUN_1001a440((void *)(*(int *)((int)this + 0x138) + 0x42d0),*(int *)(param_1 + 0x74));
    lVar16 = FUN_1001a440((void *)(*(int *)((int)local_c + 0x138) + 0x42d0),*(int *)(param_1 + 0x78)
                         );
    uVar9 = local_8;
    FUN_10040c3c(*(int *)(local_8 + 0x1344),0xf,(int)lVar15,(int)((ulonglong)lVar15 >> 0x20));
    FUN_10040c3c(*(int *)(uVar9 + 0x1344),0x10,(int)lVar16,(int)((ulonglong)lVar16 >> 0x20));
    this = local_c;
    FUN_1001a466(*(int *)((int)local_c + 0x138) + 0x42d0);
  }
  uVar9 = FUN_10010571(this,*(uint *)(*(int *)((int)this + 0x138) + 0x29e0) & 0x7f);
  uVar10 = FUN_10010571(this,*(int *)(*(int *)((int)this + 0x138) + 0x29e4));
  pvVar4 = local_c;
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar10 = -(uint)(uVar10 != 0xffffffff) & (int)this + uVar10 * 0x120 + 0x140;
    uVar9 = param_1;
  }
  else {
    uVar10 = param_1;
    uVar9 = -(uint)(uVar9 != 0xffffffff) & (int)this + uVar9 * 0x120 + 0x140;
  }
  iVar11 = (uint)param_3 * 0x20;
  local_58 = *(uint *)(param_1 + 0xdc + iVar11);
  local_54 = *(uint *)(param_1 + 0xe0 + iVar11);
  local_50 = *(uint *)(param_1 + 0xe8 + iVar11);
  local_4c = local_50 + 1;
  if (uVar9 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(uint *)(uVar9 + 0xb8);
  }
  local_18 = 0;
  if (uVar10 == 0) {
    local_2c = 0;
    _param_3 = 0;
  }
  else {
    _param_3 = *(uint *)(uVar10 + 0xb8);
    local_2c = (*(int *)(uVar10 + 0xd8) == 0x2d) + 1;
    local_18 = *(uint *)(uVar10 + 0xcc);
  }
  if (uVar9 == 0) {
    local_20 = 0xffffffff;
  }
  else {
    local_20 = *(uint *)(uVar9 + 0xc4);
  }
  if (uVar10 == 0) {
    local_1c = 0xffffffff;
    _param_2 = 0xffffffff;
  }
  else {
    local_1c = *(uint *)(uVar10 + 0xd4);
    _param_2 = *(uint *)(uVar10 + 0xc4);
  }
  if (uVar9 == 0) {
    local_38 = 0;
  }
  else {
    local_38 = *(undefined4 *)(uVar9 + 200);
  }
  if (uVar10 == 0) {
    local_30 = 0;
    local_34 = 0;
  }
  else {
    local_30 = *(undefined4 *)(uVar10 + 0xd8);
    local_34 = *(undefined4 *)(uVar10 + 200);
  }
  uVar12 = local_18;
  if (((uVar9 != 0) && (uVar10 != 0)) &&
     ((*(uint *)(uVar10 + 0x28) < *(uint *)(uVar9 + 0x28) ||
      (*(uint *)(uVar10 + 0x2c) < *(uint *)(uVar9 + 0x2c))))) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      _param_3 = 0;
      _param_2 = 0xffffffff;
      local_1c = 0xffffffff;
      uVar12 = 0;
    }
    else {
      local_20 = *(int *)(uVar9 + 0xc4) + 1;
      local_8 = 0;
    }
  }
  iVar11 = *(int *)(param_1 + 0x24);
  if (local_10._0_1_ == '\0') {
    local_10 = 0.005;
    local_40 = 0.005;
  }
  else {
    fVar2 = (float)*(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x2c) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar3 = (float)iVar11;
    if (iVar11 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_10 = -(0.49 / (fVar2 / fVar3));
    fVar2 = (float)*(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x28) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x20) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_40 = -(0.49 / (fVar2 / fVar3));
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
    param_7 = iVar11 - param_7;
    param_5 = iVar11 - param_5;
  }
  local_48 = local_68 + local_40;
  local_44 = (float)param_5;
  if (param_5 < 0) {
    local_44 = local_44 + 4.2949673e+09;
  }
  local_44 = local_44 + local_10;
  local_40 = local_60 + local_40;
  local_3c = (float)param_7;
  if (param_7 < 0) {
    local_3c = local_3c + 4.2949673e+09;
  }
  local_3c = local_10 + local_3c;
  local_14 = local_18;
  FUN_10011b74(local_c,&local_68,&local_48,*(int *)((int)local_c + local_24 * 4 + 0x920),local_58,
               local_54,local_8,_param_3,uVar12,local_38,local_34,local_30,
               *(undefined4 *)(param_1 + 0x30),local_50,local_4c,local_20,_param_2,local_1c,0,
               local_2c,param_8);
  FUN_1000a90b(*(int *)((int)pvVar4 + 0x138));
  *(undefined4 *)(*(int *)((int)pvVar4 + 0x138) + 0x2b64) = local_28;
  *(undefined1 *)(*(int *)((int)pvVar4 + 0x138) + 0x2c61) = 1;
  *(undefined1 *)(*(int *)((int)pvVar4 + 0x138) + 0x2c60) = 1;
  *(undefined1 *)(*(int *)((int)pvVar4 + 0x138) + 0x2c62) = 1;
  *(undefined1 *)(*(int *)((int)pvVar4 + 0x138) + 0x2c63) = 1;
  *(undefined1 *)(*(int *)((int)pvVar4 + 0x138) + 0x32d1) = 1;
  return;
}

