/*
 * FUN_1002aa50 at 1002aa50
 * undefined FUN_1002aa50(void)
 * Address ranges: 1002aa50-1002ab0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002aa50(float param_1,undefined8 param_2,float param_3,undefined8 *param_4)

{
  uint uVar1;
  int extraout_w14;
  float *extraout_w15;
  int extraout_w15_00;
  int extraout_w15_01;
  double dVar2;
  float extraout_s22;
  float extraout_s22_00;
  float extraout_s22_01;
  undefined8 extraout_d23;
  undefined8 extraout_d23_00;
  undefined8 extraout_d24;
  double dVar3;
  double extraout_d25;
  float fVar4;
  float extraout_s26;
  
  *param_4 = 0;
  fVar4 = 255.0;
  *(undefined4 *)(param_4 + 1) = 0;
  uVar1 = 1;
  dVar3 = (double)(1.0 / param_1);
  dVar2 = (double)(1.0 / param_3);
  do {
    dVar3 = (double)FUN_1000b8e0((double)((float)uVar1 / fVar4),dVar3);
    fVar4 = extraout_s22;
    if ((float)dVar3 <= extraout_s22) {
      fVar4 = (float)dVar3;
    }
    *extraout_w15 = fVar4;
    dVar3 = (double)FUN_1000b8e0(extraout_d23,extraout_d24);
    fVar4 = extraout_s22_00;
    if ((float)dVar3 <= extraout_s22_00) {
      fVar4 = (float)dVar3;
    }
    *(float *)(extraout_w15_00 + 4) = fVar4;
    dVar3 = (double)FUN_1000b8e0(extraout_d23_00,dVar2);
    uVar1 = extraout_w14 + 1;
    fVar4 = extraout_s22_01;
    if ((float)dVar3 <= extraout_s22_01) {
      fVar4 = (float)dVar3;
    }
    *(float *)(extraout_w15_01 + 8) = fVar4;
    dVar3 = extraout_d25;
    fVar4 = extraout_s26;
  } while (uVar1 < 0x100);
  return;
}

