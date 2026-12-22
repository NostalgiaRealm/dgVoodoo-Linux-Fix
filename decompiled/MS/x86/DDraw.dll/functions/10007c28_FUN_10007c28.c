/*
 * FUN_10007c28 at 10007c28
 * undefined __thiscall FUN_10007c28(void * this, float * param_1, int param_2, uint param_3, uint param_4, char param_5, uint param_6)
 * Address ranges: 10007c28-10007ff3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10007c28(void *this,float *param_1,int param_2,uint param_3,uint param_4,char param_5,
            uint param_6)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 extraout_ECX;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX_00;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_64 [17];
  float local_20;
  float fStack_1c;
  float fStack_18;
  float afStack_14 [2];
  float local_c;
  float local_8;
  
  if ((char)param_6 == '\0') {
    param_6 = -((int)param_4 >> 0x1f);
    fVar12 = param_1[6];
    fVar14 = param_1[4];
    fVar11 = param_1[7];
    fVar15 = param_1[5];
    fVar16 = ((fVar12 - fVar14) / (param_1[2] - *param_1)) * 0.495;
    fVar17 = ((fVar11 - fVar15) / (param_1[3] - param_1[1])) * 0.495;
    local_c = fVar17;
    local_8 = fVar16;
    if (param_6 == 0) {
      if ((param_4 == 5) || (param_4 == 4)) goto LAB_10007ccc;
    }
    else {
      uVar2 = FUN_1001ed1c(param_4);
      if ((char)uVar2 != '\0') {
LAB_10007ccc:
        (**(code **)(*(int *)param_1[0xf] + 0x28))((int *)param_1[0xf],local_64 + 5);
        uVar7 = (uint)local_64[5] >> (SUB41(param_1[10],0) & 0x1f);
        uVar8 = (uint)local_64[6] >> (SUB41(param_1[10],0) & 0x1f);
        uVar2 = 1;
        if (uVar7 != 0) {
          uVar2 = uVar7;
        }
        uVar7 = 1;
        if (uVar8 != 0) {
          uVar7 = uVar8;
        }
        fVar12 = (float)((double)(int)uVar2 + (double)(&DAT_10067520)[-((int)uVar2 >> 0x1f)]);
        fVar16 = local_8 / fVar12;
        fVar11 = (float)((double)(int)uVar7 + (double)(&DAT_10067520)[-((int)uVar7 >> 0x1f)]);
        fVar17 = local_c / fVar11;
        if (param_5 == '\0') {
          fVar13 = 0.5;
        }
        else {
          fVar13 = 1.0;
        }
        fVar14 = (fVar13 + param_1[4]) / fVar12;
        fVar15 = (fVar13 + param_1[5]) / fVar11;
        fVar12 = (fVar13 + param_1[6]) / fVar12;
        fVar11 = (fVar13 + param_1[7]) / fVar11;
      }
    }
    param_1[4] = fVar14 - fVar16;
    param_1[5] = fVar15 - fVar17;
    param_1[6] = fVar12 - fVar16;
    param_1[7] = fVar11 - fVar17;
    uVar2 = param_6;
  }
  else {
    uVar2 = param_4 >> 0x1f;
  }
  if ((uVar2 != 0) && (((byte)param_4 & 0xf) == 2)) {
    FUN_10021b0d(&param_6,(int)this,param_3);
    param_4 = ~(param_6 << 8) & 0x40000000 | (param_6 & 0xfff00) << 10 | param_4 & 0x8003ffff;
  }
  param_6 = -((int)param_4 >> 0x1f);
  if (param_6 == 0) {
    local_8 = *(float *)((int)this + param_4 * 4 + 0xcf28);
  }
  else {
    local_8 = (float)FUN_10006a36((void *)((int)this + 0xcfd0),param_4,
                                  (uint)(*(int *)((int)this + 0xcf1c) == 3));
  }
  fVar12 = 0.0;
  fVar14 = 0.0;
  fVar11 = 0.0;
  fVar15 = 0.0;
  local_20 = 0.0;
  fStack_1c = 0.0;
  fStack_18 = 0.0;
  afStack_14[0] = 0.0;
  if (param_6 == 0) {
    bVar10 = FUN_10009eee(this,local_64,local_64 + 1,local_64 + 2,local_64 + 3,param_3);
    if (!bVar10) {
      local_64[3] = 0.0;
      local_64[2] = 0.0;
      local_64[1] = 0.0;
      local_64[0] = 0.0;
    }
    if (param_2 == 0) {
      local_64[4] = *(float *)((int)this + 0xd104);
    }
    else {
      local_64[4] = 0.0;
    }
    uVar2 = 7;
    local_64[5] = param_1[0x10];
    local_64[6] = param_1[0x11];
  }
  else {
    bVar1 = FUN_1001ed50(param_4);
    param_6 = CONCAT13(bVar1,(undefined3)param_6);
    if ((bVar1 & 0x3c) != 0) {
      FUN_10009eee(this,&local_20,&fStack_1c,&fStack_18,afStack_14,param_3);
      bVar1 = param_6._3_1_;
    }
    bVar10 = (bVar1 & 1) != 0;
    if (bVar10) {
      local_64[0] = param_1[0x10];
    }
    uVar2 = (uint)bVar10;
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
      local_64[uVar2] = *(float *)((int)this + 0xd104);
      uVar2 = uVar2 + 1;
    }
    if (uVar2 == 0) goto LAB_10007f64;
  }
  local_20 = fVar12;
  fStack_1c = fVar14;
  fStack_18 = fVar11;
  afStack_14[0] = fVar15;
  FUN_1004709b(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34),4,(int)&local_20,0);
  uVar6 = extraout_ECX;
  if (uVar2 < 0x10) {
    pfVar9 = local_64 + uVar2;
    for (iVar5 = 0x10 - uVar2; uVar6 = 0, iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = 0.0;
      pfVar9 = pfVar9 + 1;
    }
  }
  FUN_10046e8f(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34),uVar6,0x10,(int)local_64);
LAB_10007f64:
  param_1[0x11] = 0.0;
  param_1[0x10] = 0.0;
  FUN_10020202(this,param_2,0,0);
  FUN_10046c1c(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34),(int *)&DAT_10063010);
  piVar3 = (int *)&DAT_100631a8;
  if (param_1[0xc] == 0.0) {
    piVar3 = (int *)&DAT_10063118;
  }
  FUN_10046c85(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34),piVar3);
  FUN_10046cec(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34));
  puVar4 = (uint *)&DAT_10062fd8;
  if (param_5 == '\0') {
    puVar4 = (uint *)&DAT_1006314c;
  }
  FUN_10046dfd(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34),&DAT_1006314c,&DAT_1006314c
               ,puVar4);
  FUN_10007726(this,param_1,(int)local_8,extraout_ECX_00,1);
  return;
}

