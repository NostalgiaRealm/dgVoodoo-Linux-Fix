/*
 * FUN_1008ce1e at 1008ce1e
 * undefined __thiscall FUN_1008ce1e(void * this, uint param_1, undefined4 param_2, int param_3, int param_4, float param_5, float param_6)
 * Address ranges: 1008ce1e-1008cef0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1008ce1e(void *this,uint param_1,undefined4 param_2,int param_3,int param_4,float param_5,
            float param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  
  iVar2 = *(int *)(*(int *)((int)this + -8) + 0xc);
  fVar4 = (float)((double)iVar2 + (double)(&DAT_100dac40)[-(iVar2 >> 0x1f)]) / 100.0;
  for (uVar3 = 0; uVar3 < param_1; uVar3 = uVar3 + 1) {
    lVar7 = FUN_100d13e0();
    iVar2 = (int)lVar7 * 0xc;
    fVar6 = fVar4 * *(float *)(param_4 + iVar2);
    fVar5 = param_6;
    if ((fVar6 <= param_6) && (fVar5 = param_5, param_5 <= fVar6)) {
      fVar5 = fVar6;
    }
    iVar1 = uVar3 * 0xc;
    *(float *)(param_3 + iVar1) = fVar5;
    fVar6 = fVar4 * *(float *)(param_4 + 4 + iVar2);
    fVar5 = param_6;
    if ((fVar6 <= param_6) && (fVar5 = param_5, param_5 <= fVar6)) {
      fVar5 = fVar6;
    }
    *(float *)(param_3 + 4 + iVar1) = fVar5;
    fVar6 = fVar4 * *(float *)(param_4 + 8 + iVar2);
    fVar5 = param_6;
    if ((fVar6 <= param_6) && (fVar5 = param_5, param_5 <= fVar6)) {
      fVar5 = fVar6;
    }
    *(float *)(param_3 + 8 + iVar1) = fVar5;
  }
  return;
}

