/*
 * FUN_1001a7b8 at 1001a7b8
 * uint __stdcall FUN_1001a7b8(float * param_1, float * param_2, float * param_3, uint param_4, uint param_5, float * param_6)
 * Address ranges: 1001a7b8-1001aa10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1001a7b8(float *param_1,float *param_2,float *param_3,uint param_4,uint param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float local_10;
  float local_c;
  
  local_10 = 0.0;
  local_c = 0.0;
  uVar5 = param_5 & ~param_4;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = *param_2;
  fVar4 = param_2[1];
  if ((param_4 == 1) || (param_4 == 2)) {
    if (param_4 == 1) {
      local_c = *param_6;
    }
    else {
      local_c = param_6[2];
    }
    local_10 = (fVar1 - local_c) / (fVar1 - fVar3);
    uVar5 = uVar5 & 0xfffffff3;
    if (NAN(local_10) || 1.0 < local_10 == (local_10 == 1.0)) {
      fVar4 = (fVar4 - fVar2) * local_10 + fVar2;
    }
    else {
      local_10 = 1.0;
    }
    if (fVar4 <= param_6[1]) {
      uVar5 = uVar5 | 4;
    }
    if (param_6[3] < fVar4 != (param_6[3] == fVar4)) {
      uVar5 = uVar5 | 8;
    }
  }
  else if ((param_4 == 4) || (param_4 == 8)) {
    local_10 = fVar2 - fVar4;
    if (param_4 == 4) {
      fVar4 = param_6[1];
    }
    else {
      fVar4 = param_6[3];
    }
    uVar5 = uVar5 & 0xfffffffc;
    local_10 = (fVar2 - fVar4) / local_10;
    if (NAN(local_10) || 1.0 < local_10 == (local_10 == 1.0)) {
      fVar3 = (fVar3 - fVar1) * local_10 + fVar1;
    }
    else {
      local_10 = 1.0;
    }
    if (fVar3 <= *param_6) {
      uVar5 = uVar5 | 1;
    }
    local_c = fVar3;
    if (param_6[2] < fVar3 != (param_6[2] == fVar3)) {
      uVar5 = uVar5 | 2;
    }
  }
  else {
    fVar4 = 0.0;
  }
  *param_3 = local_c;
  param_3[1] = fVar4;
  param_3[3] = (param_2[3] - param_1[3]) * local_10 + param_1[3];
  param_3[4] = (param_2[4] - param_1[4]) * local_10 + param_1[4];
  param_3[5] = (param_2[5] - param_1[5]) * local_10 + param_1[5];
  param_3[7] = (param_2[7] - param_1[7]) * local_10 + param_1[7];
  param_3[6] = (param_2[6] - param_1[6]) * local_10 + param_1[6];
  param_3[8] = (param_2[8] - param_1[8]) * local_10 + param_1[8];
  param_3[9] = (param_2[9] - param_1[9]) * local_10 + param_1[9];
  param_3[10] = (param_2[10] - param_1[10]) * local_10 + param_1[10];
  param_3[0xb] = (param_2[0xb] - param_1[0xb]) * local_10 + param_1[0xb];
  param_3[0xc] = (param_2[0xc] - param_1[0xc]) * local_10 + param_1[0xc];
  param_3[0xd] = (param_2[0xd] - param_1[0xd]) * local_10 + param_1[0xd];
  param_3[0xe] = param_1[0xe] + (param_2[0xe] - param_1[0xe]) * local_10;
  return uVar5;
}

