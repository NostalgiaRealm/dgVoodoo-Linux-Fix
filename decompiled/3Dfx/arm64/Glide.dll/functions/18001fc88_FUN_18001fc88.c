/*
 * FUN_18001fc88 at 18001fc88
 * undefined __cdecl FUN_18001fc88(float param_1, undefined8 * param_2)
 * Address ranges: 18001fc88-18001fd3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001fc88(float param_1,undefined8 *param_2)

{
  uint uVar1;
  int extraout_w13;
  float *extraout_x14;
  longlong extraout_x14_00;
  longlong extraout_x14_01;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float extraout_s22;
  float extraout_s22_00;
  float extraout_s22_01;
  double extraout_d23;
  double extraout_d23_00;
  double extraout_d24;
  double extraout_d25;
  double dVar5;
  double extraout_d26;
  
  *(undefined4 *)(param_2 + 1) = 0;
  uVar1 = 1;
  *param_2 = 0;
  dVar5 = (double)(1.0 / param_1);
  fVar3 = 255.0;
  do {
    auVar2 = FUN_180009450((double)((float)uVar1 / fVar3),dVar5);
    fVar4 = extraout_s22;
    if ((float)auVar2._0_8_ <= extraout_s22) {
      fVar4 = (float)auVar2._0_8_;
    }
    *extraout_x14 = fVar4;
    auVar2 = FUN_180009450(extraout_d23,extraout_d25);
    fVar4 = extraout_s22_00;
    if ((float)auVar2._0_8_ <= extraout_s22_00) {
      fVar4 = (float)auVar2._0_8_;
    }
    *(float *)(extraout_x14_00 + 4) = fVar4;
    auVar2 = FUN_180009450(extraout_d23_00,extraout_d24);
    uVar1 = extraout_w13 + 1;
    fVar4 = extraout_s22_01;
    if ((float)auVar2._0_8_ <= extraout_s22_01) {
      fVar4 = (float)auVar2._0_8_;
    }
    *(float *)(extraout_x14_01 + 8) = fVar4;
    dVar5 = extraout_d26;
  } while (uVar1 < 0x100);
  return;
}

