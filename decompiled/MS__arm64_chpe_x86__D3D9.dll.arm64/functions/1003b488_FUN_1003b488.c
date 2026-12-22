/*
 * FUN_1003b488 at 1003b488
 * undefined FUN_1003b488(void)
 * Address ranges: 1003b488-1003b583
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003b488(float *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 != 1) {
    if (param_2 == 6) {
      fVar3 = (float)(int)*(short *)((int)param_1 + 2);
      fVar4 = (float)(int)*(short *)param_1;
      goto LAB_1003b56c;
    }
    if (param_2 == 9) {
      sVar1 = *(short *)((int)param_1 + 2);
      sVar2 = *(short *)param_1;
      fVar3 = 32767.0;
LAB_1003b52c:
      return CONCAT44((float)(int)sVar1 / fVar3,(float)(int)sVar2 / fVar3);
    }
    if (param_2 == 0xb) {
      sVar1 = *(short *)((int)param_1 + 2);
      sVar2 = *(short *)param_1;
      fVar3 = 65535.0;
      goto LAB_1003b52c;
    }
    if (param_2 == 0xd) {
      return CONCAT44((float)(float2)((uint)*param_1 >> 0x10),(float)SUB42(*param_1,0));
    }
  }
  fVar3 = param_1[1];
  fVar4 = *param_1;
LAB_1003b56c:
  return CONCAT44(fVar3,fVar4);
}

