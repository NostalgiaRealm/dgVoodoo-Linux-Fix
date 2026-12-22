/*
 * FUN_1005f622 at 1005f622
 * undefined __thiscall FUN_1005f622(void * this, float * param_1, int param_2, uint param_3, uint param_4, char param_5, uint param_6)
 * Address ranges: 1005f622-1005f9f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1005f622(void *this,float *param_1,int param_2,uint param_3,uint param_4,char param_5,
            uint param_6)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_64 [17];
  float local_20;
  float fStack_1c;
  float fStack_18;
  float afStack_14 [2];
  float local_c;
  float local_8;
  
  if ((char)param_6 == '\0') {
    param_6 = -((int)param_4 >> 0x1f);
    fVar11 = param_1[6];
    fVar13 = param_1[4];
    fVar10 = param_1[7];
    fVar14 = param_1[5];
    fVar15 = ((fVar11 - fVar13) / (param_1[2] - *param_1)) * 0.495;
    fVar16 = ((fVar10 - fVar14) / (param_1[3] - param_1[1])) * 0.495;
    local_c = fVar16;
    local_8 = fVar15;
    if (param_6 == 0) {
      if ((param_4 == 5) || (param_4 == 4)) goto LAB_1005f6c6;
    }
    else {
      uVar2 = FUN_1007686d(param_4);
      if ((char)uVar2 != '\0') {
LAB_1005f6c6:
        (**(code **)(*(int *)param_1[0xf] + 0x28))((int *)param_1[0xf],local_64 + 5);
        uVar6 = (uint)local_64[5] >> (SUB41(param_1[10],0) & 0x1f);
        uVar7 = (uint)local_64[6] >> (SUB41(param_1[10],0) & 0x1f);
        uVar2 = 1;
        if (uVar6 != 0) {
          uVar2 = uVar6;
        }
        uVar6 = 1;
        if (uVar7 != 0) {
          uVar6 = uVar7;
        }
        fVar11 = (float)((double)(int)uVar2 + (double)(&DAT_100b7190)[-((int)uVar2 >> 0x1f)]);
        fVar15 = local_8 / fVar11;
        fVar10 = (float)((double)(int)uVar6 + (double)(&DAT_100b7190)[-((int)uVar6 >> 0x1f)]);
        fVar16 = local_c / fVar10;
        if (param_5 == '\0') {
          fVar12 = 0.5;
        }
        else {
          fVar12 = 1.0;
        }
        fVar13 = (fVar12 + param_1[4]) / fVar11;
        fVar14 = (fVar12 + param_1[5]) / fVar10;
        fVar11 = (fVar12 + param_1[6]) / fVar11;
        fVar10 = (fVar12 + param_1[7]) / fVar10;
      }
    }
    param_1[4] = fVar13 - fVar15;
    param_1[5] = fVar14 - fVar16;
    param_1[6] = fVar11 - fVar15;
    param_1[7] = fVar10 - fVar16;
    uVar2 = param_6;
  }
  else {
    uVar2 = param_4 >> 0x1f;
  }
  if ((uVar2 != 0) && (((byte)param_4 & 0xf) == 2)) {
    FUN_10079675(&param_6,(int)this,param_3);
    param_4 = ~(param_6 << 8) & 0x40000000 | (param_6 & 0xfff00) << 10 | param_4 & 0x8003ffff;
  }
  param_6 = -((int)param_4 >> 0x1f);
  if (param_6 == 0) {
    local_8 = *(float *)((int)this + param_4 * 4 + 0x1cf28);
  }
  else {
    local_8 = (float)FUN_1005e3f5((void *)((int)this + 0x1cfd0),param_4,
                                  (uint)(*(int *)((int)this + 0x1cf1c) == 3));
  }
  fVar11 = 0.0;
  fVar13 = 0.0;
  fVar10 = 0.0;
  fVar14 = 0.0;
  local_20 = 0.0;
  fStack_1c = 0.0;
  fStack_18 = 0.0;
  afStack_14[0] = 0.0;
  if (param_6 == 0) {
    bVar9 = FUN_10061994(this,local_64,local_64 + 1,local_64 + 2,local_64 + 3,param_3);
    if (!bVar9) {
      local_64[3] = 0.0;
      local_64[2] = 0.0;
      local_64[1] = 0.0;
      local_64[0] = 0.0;
    }
    if (param_2 == 0) {
      local_64[4] = *(float *)((int)this + 0x1d104);
    }
    else {
      local_64[4] = 0.0;
    }
    uVar2 = 7;
    local_64[5] = param_1[0x10];
    local_64[6] = param_1[0x11];
  }
  else {
    bVar1 = FUN_100768a1(param_4);
    param_6 = CONCAT13(bVar1,(undefined3)param_6);
    if ((bVar1 & 0x3c) != 0) {
      FUN_10061994(this,&local_20,&fStack_1c,&fStack_18,afStack_14,param_3);
      bVar1 = param_6._3_1_;
    }
    bVar9 = (bVar1 & 1) != 0;
    if (bVar9) {
      local_64[0] = param_1[0x10];
    }
    uVar2 = (uint)bVar9;
    if ((bVar1 & 2) != 0) {
      local_64[uVar2] = param_1[0x11];
      uVar2 = uVar2 + 1;
    }
    if ((bVar1 & 4) != 0) {
      local_64[uVar2] = local_20;
      uVar2 = uVar2 + 1;
    }
    if ((bVar1 & 8) != 0) {
      local_64[uVar2] = fStack_1c;
      uVar2 = uVar2 + 1;
    }
    if ((bVar1 & 0x10) != 0) {
      local_64[uVar2] = fStack_18;
      uVar2 = uVar2 + 1;
    }
    if ((bVar1 & 0x20) != 0) {
      local_64[uVar2] = afStack_14[0];
      uVar2 = uVar2 + 1;
    }
    if ((char)bVar1 < '\0') {
      local_64[uVar2] = *(float *)((int)this + 0x1d104);
      uVar2 = uVar2 + 1;
    }
    if (uVar2 == 0) goto LAB_1005f960;
  }
  local_20 = fVar11;
  fStack_1c = fVar13;
  fStack_18 = fVar10;
  afStack_14[0] = fVar14;
  FUN_10093cf5(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),4,(int)&local_20,0);
  if (uVar2 < 0x10) {
    pfVar8 = local_64 + uVar2;
    for (iVar5 = 0x10 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar8 = 0.0;
      pfVar8 = pfVar8 + 1;
    }
  }
  FUN_10093a91(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),0,0x10,(int)local_64);
LAB_1005f960:
  param_1[0x11] = 0.0;
  param_1[0x10] = 0.0;
  FUN_10077d6a(this,param_2,0,0);
  FUN_100937d5(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),(int *)&DAT_100b1978,
               extraout_ECX,-1);
  piVar3 = (int *)&DAT_100b1b10;
  if (param_1[0xc] == 0.0) {
    piVar3 = (int *)&DAT_100b1a80;
  }
  FUN_10093844(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),piVar3,0);
  FUN_100938ab(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),(uint *)&DAT_100b1ae8);
  puVar4 = (uint *)&DAT_100b1940;
  if (param_5 == '\0') {
    puVar4 = (uint *)&DAT_100b1ab4;
  }
  FUN_100939be(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),&DAT_100b1ab4,
               &DAT_100b1ab4,puVar4);
  FUN_1005f0f1(this,param_1,(int)local_8,extraout_ECX_00,1);
  return;
}

