/*
 * FUN_1000b10d at 1000b10d
 * undefined __thiscall FUN_1000b10d(void * this, undefined8 * param_1, undefined4 param_2, uint * param_3, undefined4 param_4, uint param_5, uint * param_6)
 * Address ranges: 1000b10d-1000b342
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1000b10d(void *this,undefined8 *param_1,undefined4 param_2,uint *param_3,undefined4 param_4,
            uint param_5,uint *param_6)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar11 = param_5 >> 1;
  if (*(int *)((int)this + 0x4c0) == 3) {
    fVar2 = **(float **)((int)this + 0x9c4);
    fVar12 = fVar2 - **(float **)((int)this + 0x9c0);
    FUN_10008d45((int)this);
    iVar6 = *(int *)((int)this + 0x9cc);
    for (; uVar11 != 0; uVar11 = uVar11 - 1) {
      fVar7 = *(float *)(iVar6 + 0x830);
      fVar8 = *(float *)(iVar6 + 0x834);
      fVar9 = *(float *)(iVar6 + 0x838);
      fVar10 = *(float *)(iVar6 + 0x83c);
      pfVar1 = (float *)(param_1 + 1);
      uVar3 = *param_1;
      fVar14 = *(float *)(param_1 + 5);
      uVar4 = param_1[4];
      param_1 = param_1 + 8;
      uVar5 = param_3[8];
      fVar13 = (fVar2 - (fVar10 * 1.0 + fVar8 * (float)((ulonglong)uVar3 >> 0x20) +
                        fVar9 * *pfVar1 + fVar7 * (float)uVar3)) / fVar12;
      if (fVar13 <= 0.0) {
        fVar13 = 0.0;
      }
      if (1.0 <= fVar13) {
        fVar13 = 1.0;
      }
      *param_6 = (int)(fVar13 * 255.0) << 0x18 | *param_3 & 0xffffff;
      fVar14 = (fVar2 - (fVar10 * 1.0 + fVar8 * (float)((ulonglong)uVar4 >> 0x20) +
                        fVar9 * fVar14 + fVar7 * (float)uVar4)) / fVar12;
      if (fVar14 <= 0.0) {
        fVar14 = 0.0;
      }
      if (1.0 <= fVar14) {
        fVar14 = 1.0;
      }
      param_6[8] = (int)(fVar14 * 255.0) << 0x18 | uVar5 & 0xffffff;
      param_6 = param_6 + 0x10;
      param_3 = param_3 + 0x10;
    }
    if ((param_5 & 1) != 0) {
      fVar12 = (fVar2 - (*(float *)(iVar6 + 0x83c) * 1.0 +
                         (float)((ulonglong)*param_1 >> 0x20) * *(float *)(iVar6 + 0x834) +
                        *(float *)(param_1 + 1) * *(float *)(iVar6 + 0x838) +
                        (float)*param_1 * *(float *)(iVar6 + 0x830))) / fVar12;
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      if (1.0 <= fVar12) {
        fVar12 = 1.0;
      }
      *param_6 = (int)(fVar12 * 255.0) << 0x18 | *param_3 & 0xffffff;
    }
  }
  else {
    for (; uVar11 != 0; uVar11 = uVar11 - 1) {
      uVar5 = param_3[8];
      *param_6 = *param_3 | 0xff000000;
      param_6[8] = uVar5 | 0xff000000;
      param_3 = param_3 + 0x10;
      param_6 = param_6 + 0x10;
    }
    if ((param_5 & 1) != 0) {
      *param_6 = *param_3 | 0xff000000;
    }
  }
  return;
}

