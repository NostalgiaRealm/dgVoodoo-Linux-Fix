/*
 * FUN_1001ad20 at 1001ad20
 * undefined FUN_1001ad20(void)
 * Address ranges: 1001ad20-1001addf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ad20(float param_1,float param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar4 = 0;
  fVar8 = (float)*(uint *)(*(int *)(param_3 + -0x2b0c) + 0xc) / 100.0;
  if (param_4 != 0) {
    do {
      pfVar2 = (float *)(param_7 + (int)(*(float *)(param_5 + uVar4 * 4) * 255.0) * 0xc);
      uVar1 = uVar4 + 1;
      pfVar3 = (float *)(param_6 + uVar4 * 0xc);
      fVar7 = *pfVar2 * fVar8;
      fVar5 = param_1;
      if (param_1 <= fVar7) {
        fVar5 = fVar7;
      }
      fVar6 = param_2;
      if (fVar7 <= param_2) {
        fVar6 = fVar5;
      }
      *pfVar3 = fVar6;
      fVar7 = pfVar2[1] * fVar8;
      fVar5 = param_1;
      if (param_1 <= fVar7) {
        fVar5 = fVar7;
      }
      fVar6 = param_2;
      if (fVar7 <= param_2) {
        fVar6 = fVar5;
      }
      pfVar3[1] = fVar6;
      fVar7 = pfVar2[2] * fVar8;
      fVar5 = param_1;
      if (param_1 <= fVar7) {
        fVar5 = fVar7;
      }
      fVar6 = param_2;
      if (fVar7 <= param_2) {
        fVar6 = fVar5;
      }
      pfVar3[2] = fVar6;
      uVar4 = uVar1;
    } while (uVar1 < param_4);
  }
  return;
}

