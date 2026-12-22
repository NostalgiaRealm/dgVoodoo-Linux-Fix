/*
 * FUN_1003ff75 at 1003ff75
 * undefined4 __thiscall FUN_1003ff75(void * this, undefined4 * param_1, uint param_2, int * param_3, uint param_4, int * param_5)
 * Address ranges: 1003ff75-1004028e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_1003ff75(void *this,undefined4 *param_1,uint param_2,int *param_3,uint param_4,int *param_5)

{
  BOOL BVar1;
  float *pfVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  ushort in_FPUControlWord;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 auStack_23c [7];
  undefined4 uStack_220;
  float local_200 [16];
  int local_1c0 [16];
  int local_180 [3];
  int local_174;
  undefined1 local_164;
  undefined1 local_161;
  byte local_160;
  undefined2 local_15f;
  undefined4 *local_15c;
  int *local_158;
  uint *local_154;
  int local_14c;
  int local_148;
  int local_144;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  RECT local_50;
  uint local_40;
  uint local_3c;
  int local_38;
  float local_34;
  float fStack_30;
  float local_2c;
  float fStack_28;
  undefined4 local_24;
  undefined4 local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  
  local_1c = this;
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  local_14 = &local_40;
  local_18 = (uint *)CONCAT22(local_18._2_2_,in_FPUControlWord);
  local_40 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_40 = (uint)in_FPUControlWord;
    local_18 = (uint *)(in_FPUControlWord & 0xf0ff | 0x23f);
  }
  uVar6 = 0x80070057;
  if (((param_3 != (int *)0x0) && ((param_4 & 3) != 0)) && (*param_3 == 0x34)) {
    FUN_10008cc4((int)this);
    local_18 = MXCSR;
    local_14 = (uint *)0x3fc0;
    MXCSR = (uint *)0x3fc0;
    puVar7 = param_1;
    puVar8 = auStack_23c;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    pfVar2 = FUN_1003e4d3(local_200);
    FUN_10013659((void *)(*(int *)((int)local_1c + 0x9cc) + 0x7c0),local_1c0,(int)pfVar2);
    local_68 = param_1[1];
    local_34 = (float)param_3[9];
    local_64 = param_1[2];
    local_60 = param_1[3];
    local_5c = param_1[4];
    fStack_30 = (float)param_3[0xb];
    local_24 = 0;
    local_20 = 0;
    bVar3 = ~(byte)(param_4 >> 1) & 1;
    local_2c = (float)param_3[10];
    local_58 = 0;
    local_54 = 0x3f800000;
    local_3c = 0;
    fStack_28 = (float)param_3[0xc];
    local_38 = 0xfff;
    uStack_220 = 0x100400ec;
    FUN_1005cdfc(local_180,0,0x40);
    local_180[0] = param_3[1];
    local_174 = param_3[2];
    local_14c = param_3[3];
    local_144 = param_3[4];
    local_164 = 2;
    if (bVar3 == 0) {
      local_148 = 0;
    }
    else {
      local_148 = param_3[5];
    }
    local_154 = &local_3c;
    local_15c = &local_68;
    local_158 = local_1c0;
    local_161 = 1;
    local_15f = 0x101;
    uStack_220 = 0x1004017e;
    local_160 = bVar3;
    FUN_10011679(local_1c,local_180,0,param_2);
    *param_5 = 0;
    if (bVar3 != 0) {
      param_3[7] = (local_38 << 0xc | local_3c) & 0xfff000;
      param_3[8] = local_3c & 0xfff;
      *param_5 = param_3[7];
    }
    if ((DAT_1006cbfc & 1) == 0) {
      DAT_1006cbfc = DAT_1006cbfc | 1;
      _DAT_1006cc00 = -2.0;
      fRam1006cc04 = -2.0;
      fRam1006cc08 = 2.0;
      fRam1006cc0c = 2.0;
    }
    fVar10 = local_2c + fRam1006cc04;
    fVar11 = fStack_30 + fRam1006cc08;
    fVar12 = fStack_28 + fRam1006cc0c;
    param_3[9] = (int)(local_34 + _DAT_1006cc00);
    param_3[10] = (int)fVar10;
    param_3[0xb] = (int)fVar11;
    param_3[0xc] = (int)fVar12;
    local_50.left = param_1[1];
    local_50.top = param_1[2];
    local_50.right = param_1[3] + param_1[1];
    local_50.bottom = param_1[4] + param_1[2];
    uStack_220 = 0x10040224;
    IntersectRect((LPRECT)(param_3 + 9),(RECT *)(param_3 + 9),&local_50);
    iVar4 = param_3[1];
    iVar5 = param_3[3];
    for (uVar9 = 0; uVar9 < param_2; uVar9 = uVar9 + 1) {
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
      iVar4 = iVar4 + param_3[2];
      iVar5 = iVar5 + param_3[4];
    }
    uVar6 = 0;
    local_14 = local_18;
    MXCSR = local_18;
  }
  local_1c = &local_40;
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar6;
}

