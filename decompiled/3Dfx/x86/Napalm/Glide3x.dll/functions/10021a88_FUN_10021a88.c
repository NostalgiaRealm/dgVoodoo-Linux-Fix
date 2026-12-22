/*
 * FUN_10021a88 at 10021a88
 * undefined __thiscall FUN_10021a88(void * this, uint param_1, byte param_2, byte param_3, int param_4, int param_5, int param_6, int param_7, byte param_8)
 * Address ranges: 10021a88-10021fce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_10021a88(void *this,uint param_1,byte param_2,byte param_3,int param_4,int param_5,int param_6,
            int param_7,byte param_8)

{
  char *pcVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  bool bVar6;
  undefined2 uVar7;
  int *piVar8;
  undefined2 extraout_var;
  uint uVar9;
  uint uVar10;
  float local_5c [3];
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  FUN_1000c9ad(*(void **)((int)this + 0x138),'\0');
  *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2e68) = *(undefined4 *)(param_1 + 0x5c);
  fVar3 = (float)*(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  *(float *)(*(int *)((int)this + 0x138) + 0x2dc0) = fVar3;
  fVar3 = (float)*(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x24) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  pcVar1 = (char *)(param_1 + 0x48);
  *(float *)(*(int *)((int)this + 0x138) + 0x2dc4) = fVar3;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x3650) = 1;
  local_24 = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2ca4);
  *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2ca4) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2daa) = 1;
  if (*(char *)(param_1 + 0x7d) == '\0') {
    DAT_1005f7c4 = ((*pcVar1 == '\0') - 1U & 0xf9) + 0xf;
    DAT_1005f7e4 = (*pcVar1 == '\0') - 1U & 0xf;
    if ((*pcVar1 != '\0') &&
       ((cVar5 = FUN_10016536(param_1), cVar5 != '\0' ||
        ((*(byte *)(*(int *)((int)this + 0x138) + 0x2b1c) & 0x80) != 0)))) {
      DAT_1005f7c4 = '\0';
    }
    iVar2 = *(int *)((int)this + 0x138);
    FUN_10047c7c(*(void **)(iVar2 + 0x3680),*(int *)(iVar2 + 0x3684),(int *)&DAT_1005f7a0,iVar2,-1);
    _DAT_1005f740 = 0;
    _DAT_1005f734 = 1;
    _DAT_1005f738 = 1;
    _DAT_1005f774 = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2c2c);
    piVar8 = (int *)&DAT_1005f734;
    if (*pcVar1 == '\0') {
      piVar8 = (int *)&DAT_1005f768;
    }
    iVar2 = *(int *)((int)this + 0x138);
    FUN_10047ceb(*(void **)(iVar2 + 0x3680),*(int *)(iVar2 + 0x3684),piVar8,*(int *)(iVar2 + 0x2c58)
                );
    FUN_10047d52(*(void **)(*(int *)((int)this + 0x138) + 0x3680),
                 *(int *)(*(int *)((int)this + 0x138) + 0x3684),(uint *)&DAT_1005f70c);
    _DAT_1005f774 = 0;
  }
  else {
    FUN_1000c32c(*(int *)((int)this + 0x138));
  }
  local_5c[0] = 0.0;
  local_5c[1] = 0.0;
  local_5c[2] = (float)*(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x28) < 0) {
    local_5c[2] = local_5c[2] + 4.2949673e+09;
  }
  local_50 = (float)*(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x2c) < 0) {
    local_50 = local_50 + 4.2949673e+09;
  }
  local_4c = 0;
  local_48 = 0x3f800000;
  FUN_10047dc5(*(void **)(*(int *)((int)this + 0x138) + 0x3680),
               *(int *)(*(int *)((int)this + 0x138) + 0x3684),local_5c);
  if ((*(int *)(param_1 + 0x28) != *(int *)(param_1 + 0x20)) ||
     (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x24))) {
    bVar6 = FUN_10010c30(*(int *)(*(int *)((int)this + 0x138) + 0x2e68),
                         *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2e64));
    local_8 = (float)CONCAT31(local_8._1_3_,1);
    if (bVar6) goto LAB_10021ca1;
  }
  local_8 = (float)((uint)local_8 & 0xffffff00);
LAB_10021ca1:
  uVar7 = FUN_10010cb0(param_1,param_2,SUB41(local_8,0),param_3);
  local_20 = CONCAT22(extraout_var,uVar7);
  if (*(char *)(param_1 + 0x7f) != '\0') {
    iVar2 = *(int *)((int)this + 0x138);
    local_1c = *(undefined4 *)(iVar2 + 0x7334 + *(int *)(param_1 + 0x74) * 4);
    local_18 = *(undefined4 *)(iVar2 + 0x7334 + *(int *)(param_1 + 0x78) * 4);
    FUN_10047f07(*(void **)(iVar2 + 0x3680),*(int *)(iVar2 + 0x3684),0x1c,2,(int)&local_1c);
  }
  uVar9 = FUN_100118b2(this,*(uint *)(*(int *)((int)this + 0x138) + 0x2b1c) & 0x7f);
  uVar10 = FUN_100118b2(this,*(int *)(*(int *)((int)this + 0x138) + 0x2b20));
  if (*pcVar1 == '\0') {
    uVar10 = -(uint)(uVar10 != 0xffffffff) & (int)this + uVar10 * 0x104 + 0x13c;
    uVar9 = param_1;
  }
  else {
    uVar10 = param_1;
    uVar9 = -(uint)(uVar9 != 0xffffffff) & (int)this + uVar9 * 0x104 + 0x13c;
  }
  local_18 = *(undefined4 *)(((param_3 != 0) - 1 & 0xffffffe8) + 0xec + param_1);
  local_14 = *(undefined4 *)(((param_3 != 0) - 1 & 0xffffffe8) + 0xf0 + param_1);
  if (uVar9 == 0) {
    local_c = 0;
  }
  else {
    local_c = *(undefined4 *)(uVar9 + 0xb4);
  }
  if (uVar10 == 0) {
    _param_3 = 0;
    _param_2 = 0;
  }
  else {
    _param_3 = *(int *)(uVar10 + 0xf8);
    _param_2 = *(undefined4 *)(uVar10 + 0xb4);
  }
  if (((uVar9 != 0) && (uVar10 != 0)) &&
     ((*(int *)(uVar9 + 0x28) != *(int *)(uVar10 + 0x28) ||
      (*(int *)(uVar9 + 0x2c) != *(int *)(uVar10 + 0x2c))))) {
    if (*pcVar1 == '\0') {
      _param_2 = 0;
      _param_3 = 0;
    }
    else {
      local_c = 0;
    }
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if (local_8._0_1_ == '\0') {
    local_10 = 0.005;
    local_8 = 0.005;
  }
  else {
    fVar3 = (float)*(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x2c) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)iVar2;
    if (iVar2 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    local_10 = -(0.49 / (fVar3 / fVar4));
    fVar3 = (float)*(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x28) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)*(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x20) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    local_8 = -(0.49 / (fVar3 / fVar4));
  }
  local_44 = (float)param_4;
  if (param_4 < 0) {
    local_44 = local_44 + 4.2949673e+09;
  }
  local_40 = (float)param_5;
  if (param_5 < 0) {
    local_40 = local_40 + 4.2949673e+09;
  }
  local_3c = (float)param_6;
  if (param_6 < 0) {
    local_3c = local_3c + 4.2949673e+09;
  }
  local_38 = (float)param_7;
  if (param_7 < 0) {
    local_38 = local_38 + 4.2949673e+09;
  }
  if (*(int *)(param_1 + 0x60) == 1) {
    param_7 = iVar2 - param_7;
    param_5 = iVar2 - param_5;
  }
  local_34 = local_44 + local_8;
  local_30 = (float)param_5;
  if (param_5 < 0) {
    local_30 = local_30 + 4.2949673e+09;
  }
  local_30 = local_30 + local_10;
  local_2c = local_3c + local_8;
  local_28 = (float)param_7;
  if (param_7 < 0) {
    local_28 = local_28 + 4.2949673e+09;
  }
  local_28 = local_10 + local_28;
  FUN_100214e5(this,&local_44,&local_34,*(int *)((int)this + local_20 * 4 + 0x858),local_18,local_14
               ,local_c,_param_2,_param_3,param_8);
  FUN_1000c957(*(void **)((int)this + 0x138));
  *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2ca4) = local_24;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2da9) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2da8) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2daa) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2dab) = 1;
  return;
}

