/*
 * FUN_10029cd9 at 10029cd9
 * undefined __thiscall FUN_10029cd9(void * this, uint param_1, byte param_2, byte param_3, int param_4, int param_5, int param_6, int param_7, byte param_8)
 * Address ranges: 10029cd9-1002a1be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_10029cd9(void *this,uint param_1,byte param_2,byte param_3,int param_4,int param_5,int param_6,
            int param_7,byte param_8)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  undefined2 uVar6;
  int *piVar7;
  undefined2 extraout_var;
  int iVar8;
  int iVar9;
  uint uVar10;
  int extraout_EDX;
  uint uVar11;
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
  float local_14;
  float local_10;
  undefined4 local_c;
  uint local_8;
  
  FUN_10018d22(*(void **)((int)this + 0x138),'\0');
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
  pcVar1 = (char *)(param_1 + 0x48);
  *(float *)(*(int *)((int)this + 0x138) + 0x2bd4) = fVar2;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x3150) = 1;
  local_24 = *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2ac4);
  *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2ac4) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2bc2) = 1;
  if (*(char *)(param_1 + 0x7d) == '\0') {
    DAT_10059534 = ((*pcVar1 == '\0') - 1U & 0xf9) + 0xf;
    DAT_10059554 = (*pcVar1 == '\0') - 1U & 0xf;
    if ((*pcVar1 != '\0') &&
       ((*(int *)(param_1 + 0x10) == 5 ||
        ((*(byte *)(*(int *)((int)this + 0x138) + 0x2964) & 0x80) != 0)))) {
      DAT_10059534 = '\0';
    }
    iVar8 = *(int *)((int)this + 0x138);
    FUN_10041d6d(*(void **)(iVar8 + 0x3180),*(int *)(iVar8 + 0x3184),(int *)&DAT_10059510,iVar8,-1);
    _DAT_100594a8 = 1;
    _DAT_100594ac = 1;
    piVar7 = (int *)&DAT_100594a8;
    if (*pcVar1 == '\0') {
      piVar7 = (int *)&DAT_100594dc;
    }
    iVar8 = *(int *)((int)this + 0x138);
    FUN_10041ddc(*(void **)(iVar8 + 0x3180),*(int *)(iVar8 + 0x3184),piVar7,*(int *)(iVar8 + 0x2a78)
                );
    FUN_10041e43(*(void **)(*(int *)((int)this + 0x138) + 0x3180),
                 *(int *)(*(int *)((int)this + 0x138) + 0x3184),(uint *)&DAT_10059480);
    _DAT_100594e8 = 0;
  }
  else {
    FUN_10018666(*(int *)((int)this + 0x138));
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
  FUN_10041eb6(*(void **)(*(int *)((int)this + 0x138) + 0x3180),
               *(int *)(*(int *)((int)this + 0x138) + 0x3184),local_5c);
  local_10 = *(float *)(param_1 + 0x28);
  local_14 = *(float *)(param_1 + 0x20);
  if ((local_10 != local_14) || (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x24))) {
    bVar5 = FUN_1001bdc0(*(int *)(*(int *)((int)this + 0x138) + 0x2c78),
                         *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2c74));
    local_8 = CONCAT31(local_8._1_3_,1);
    if (bVar5) goto LAB_10029eda;
  }
  local_8 = local_8 & 0xffffff00;
LAB_10029eda:
  uVar6 = FUN_1001be38(param_1,param_2,(char)local_8,param_3);
  local_20 = CONCAT22(extraout_var,uVar6);
  iVar8 = FUN_1001c9bb(*(uint *)(*(int *)((int)this + 0x138) + 0x2964) & 0x7f);
  iVar9 = FUN_1001c9bb(*(int *)(extraout_EDX + 0x2968));
  if (*pcVar1 == '\0') {
    uVar10 = -(uint)(iVar9 != -1) & (int)this + iVar9 * 0x104 + 0x13c;
    uVar11 = param_1;
  }
  else {
    uVar10 = param_1;
    uVar11 = -(uint)(iVar8 != -1) & (int)this + iVar8 * 0x104 + 0x13c;
  }
  local_1c = *(undefined4 *)(((param_3 != 0) - 1 & 0xffffffe8) + 0xec + param_1);
  local_18 = *(undefined4 *)(((param_3 != 0) - 1 & 0xffffffe8) + 0xf0 + param_1);
  if (uVar11 == 0) {
    local_c = 0;
  }
  else {
    local_c = *(undefined4 *)(uVar11 + 0xb4);
  }
  if (uVar10 == 0) {
    _param_3 = 0;
    _param_2 = 0;
  }
  else {
    _param_3 = *(int *)(uVar10 + 0xf8);
    _param_2 = *(undefined4 *)(uVar10 + 0xb4);
  }
  if (((uVar11 != 0) && (uVar10 != 0)) &&
     ((*(int *)(uVar11 + 0x28) != *(int *)(uVar10 + 0x28) ||
      (*(int *)(uVar11 + 0x2c) != *(int *)(uVar10 + 0x2c))))) {
    if (*pcVar1 == '\0') {
      _param_2 = 0;
      _param_3 = 0;
    }
    else {
      local_c = 0;
    }
  }
  iVar8 = *(int *)(param_1 + 0x24);
  if ((char)local_8 == '\0') {
    fVar2 = 0.005;
    local_14 = 0.005;
  }
  else {
    fVar2 = (float)*(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x2c) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar3 = (float)iVar8;
    if (iVar8 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar2 = -(0.49 / (fVar2 / fVar3));
    fVar3 = (float)(int)local_10;
    if ((int)local_10 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)(int)local_14;
    if ((int)local_14 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    local_14 = -(0.49 / (fVar3 / fVar4));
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
    param_7 = iVar8 - param_7;
    param_5 = iVar8 - param_5;
  }
  local_34 = local_44 + local_14;
  local_30 = (float)param_5;
  if (param_5 < 0) {
    local_30 = local_30 + 4.2949673e+09;
  }
  local_30 = local_30 + fVar2;
  local_2c = local_3c + local_14;
  local_28 = (float)param_7;
  if (param_7 < 0) {
    local_28 = local_28 + 4.2949673e+09;
  }
  local_28 = fVar2 + local_28;
  local_10 = fVar2;
  FUN_10029736(this,&local_44,&local_34,*(int *)((int)this + local_20 * 4 + 0x448),local_1c,local_18
               ,local_c,_param_2,_param_3,param_8);
  FUN_10018ccc(*(void **)((int)this + 0x138));
  *(undefined4 *)(*(int *)((int)this + 0x138) + 0x2ac4) = local_24;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2bc1) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2bc0) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2bc2) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2bc3) = 1;
  return;
}

