/*
 * FUN_1001bc56 at 1001bc56
 * undefined __thiscall FUN_1001bc56(void * this, float * param_1, float * param_2, float * param_3, char param_4)
 * Address ranges: 1001bc56-1001bdbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001bc56(void *this,float *param_1,float *param_2,float *param_3,char param_4)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  bVar8 = param_4 == '\0';
  _param_4 = (float *)*param_1;
  pfVar1 = (float *)param_1[1];
  local_10 = param_1[2];
  local_18 = param_1[3];
  if (bVar8) {
    local_1c = param_2[3];
    local_14 = param_2[2];
    param_1 = (float *)*param_2;
    param_2 = (float *)param_2[1];
    pfVar4 = pfVar1;
  }
  else {
    iVar2 = *(int *)((int)this + 4);
    fVar6 = (float)*(int *)(iVar2 + 0xa0);
    if (*(int *)(iVar2 + 0xa0) < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    fVar3 = fVar6 - (local_10 - (float)_param_4);
    fVar7 = (float)*(int *)(iVar2 + 0xa4);
    if (*(int *)(iVar2 + 0xa4) < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    fVar5 = fVar7 - (local_18 - (float)pfVar1);
    pfVar4 = (float *)(1.0 - (fVar5 + fVar5) / fVar7);
    param_1 = _param_4;
    param_2 = pfVar1;
    _param_4 = (float *)((fVar3 + fVar3) / fVar6 - 1.0);
    local_1c = local_18;
    local_18 = 1.0 - (fVar7 + fVar7) / fVar7;
    local_14 = local_10;
    local_10 = (fVar6 + fVar6) / fVar6 - 1.0;
  }
  *param_3 = (float)_param_4;
  param_3[1] = (float)pfVar4;
  param_3[2] = (float)param_1;
  param_3[3] = (float)param_2;
  param_3[4] = local_10;
  param_3[5] = (float)pfVar4;
  param_3[6] = local_14;
  param_3[7] = (float)param_2;
  param_3[8] = (float)_param_4;
  param_3[9] = local_18;
  param_3[10] = (float)param_1;
  param_3[0xb] = local_1c;
  param_3[0xf] = local_1c;
  param_3[0xc] = local_10;
  param_3[0xd] = local_18;
  param_3[0xe] = local_14;
  return;
}

