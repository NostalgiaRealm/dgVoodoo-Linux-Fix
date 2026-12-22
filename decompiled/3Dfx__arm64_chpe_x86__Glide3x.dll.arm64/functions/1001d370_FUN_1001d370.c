/*
 * FUN_1001d370 at 1001d370
 * undefined FUN_1001d370(void)
 * Address ranges: 1001d370-1001d49f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001d370(int param_1,float *param_2,float *param_3,float *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = *param_2;
  fVar1 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  if ((param_5 & 1) != 0) {
    fVar7 = (float)*(uint *)(*(int *)(param_1 + 4) + 0xa0);
    fVar5 = (float)*(uint *)(*(int *)(param_1 + 4) + 0xa4);
    fVar2 = fVar7 - (fVar3 - fVar2);
    fVar1 = fVar5 - (fVar4 - fVar1);
    fVar4 = 1.0 - (fVar5 + fVar5) / fVar5;
    fVar3 = (fVar7 + fVar7) / fVar7 - 1.0;
    fVar2 = (fVar2 + fVar2) / fVar7 - 1.0;
    fVar1 = 1.0 - (fVar1 + fVar1) / fVar5;
    param_3 = param_2;
  }
  fVar6 = *param_3;
  fVar8 = param_3[1];
  fVar7 = param_3[2];
  fVar5 = param_3[3];
  *param_4 = fVar2;
  param_4[1] = fVar1;
  param_4[2] = fVar6;
  param_4[3] = fVar8;
  param_4[4] = fVar3;
  param_4[5] = fVar1;
  param_4[6] = fVar7;
  param_4[7] = fVar8;
  param_4[8] = fVar2;
  param_4[9] = fVar4;
  param_4[10] = fVar6;
  param_4[0xb] = fVar5;
  param_4[0xc] = fVar3;
  param_4[0xd] = fVar4;
  param_4[0xe] = fVar7;
  param_4[0xf] = fVar5;
  return;
}

