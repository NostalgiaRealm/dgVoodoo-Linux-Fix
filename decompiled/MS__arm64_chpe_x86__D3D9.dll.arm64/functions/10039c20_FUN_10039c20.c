/*
 * FUN_10039c20 at 10039c20
 * undefined FUN_10039c20(void)
 * Address ranges: 10039c20-10039d1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10039c20(float *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 != 1) {
    if (param_2 == 6) {
      fVar3 = (float)(int)*(short *)((int)param_1 + 2);
      fVar4 = (float)(int)*(short *)param_1;
      goto LAB_10039d04;
    }
    if (param_2 == 9) {
      sVar1 = *(short *)((int)param_1 + 2);
      sVar2 = *(short *)param_1;
      fVar3 = 32767.0;
LAB_10039cc4:
      return CONCAT44((float)(int)sVar1 / fVar3,(float)(int)sVar2 / fVar3);
    }
    if (param_2 == 0xb) {
      sVar1 = *(short *)((int)param_1 + 2);
      sVar2 = *(short *)param_1;
      fVar3 = 65535.0;
      goto LAB_10039cc4;
    }
    if (param_2 == 0xd) {
      return CONCAT44((float)(float2)((uint)*param_1 >> 0x10),(float)SUB42(*param_1,0));
    }
  }
  fVar3 = param_1[1];
  fVar4 = *param_1;
LAB_10039d04:
  return CONCAT44(fVar3,fVar4);
}

