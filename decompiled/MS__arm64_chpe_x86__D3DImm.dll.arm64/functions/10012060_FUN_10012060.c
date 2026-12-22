/*
 * FUN_10012060 at 10012060
 * undefined FUN_10012060(void)
 * Address ranges: 10012060-10012197
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float * FUN_10012060(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *param_1;
  fVar4 = param_1[3];
  fVar3 = param_1[2];
  fVar1 = param_1[1];
  *param_2 = param_3[1] * fVar1 + *param_3 * fVar2 + param_3[2] * fVar3 + param_3[3] * fVar4;
  param_2[1] = param_3[4] * fVar2 + param_3[5] * fVar1 + param_3[6] * fVar3 + param_3[7] * fVar4;
  param_2[2] = param_3[8] * fVar2 + param_3[9] * fVar1 + param_3[10] * fVar3 + param_3[0xb] * fVar4;
  param_2[3] = param_3[0xc] * fVar2 + param_3[0xd] * fVar1 + param_3[0xe] * fVar3 +
               param_3[0xf] * fVar4;
  return param_2;
}

