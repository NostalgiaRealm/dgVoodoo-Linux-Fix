/*
 * _guFogGenerateExp2@8_native at 10007300
 * undefined _guFogGenerateExp2@8_native(void)
 * Address ranges: 10007300-100073bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guFogGenerateExp2_8_native(void)

{
  int iVar1;
  uint uVar2;
  uint extraout_w14;
  int extraout_w14_00;
  int extraout_w15;
  double dVar3;
  double extraout_d0;
  float fVar4;
  double extraout_d22;
  float extraout_s23;
  float extraout_s23_00;
  float extraout_s24;
  double extraout_d25;
  
  dVar3 = (double)FUN_1000cb20(0x4000000000000000,0x4033000000000000);
  fVar4 = (float)(dVar3 * 0.125) * extraout_s23;
  FUN_1000ca60((double)-(fVar4 * fVar4));
  uVar2 = 0;
  fVar4 = 3.0;
  do {
    dVar3 = (double)FUN_1000cb20(0x4000000000000000,(double)((float)((int)uVar2 >> 2) + fVar4));
    fVar4 = (float)(dVar3 / (double)(int)(extraout_w15 - (extraout_w14 & 3))) * extraout_s23_00;
    iVar1 = FUN_1000ca60((double)-(fVar4 * fVar4));
    uVar2 = extraout_w14_00 + 1;
    *(char *)(extraout_w14_00 + iVar1) =
         (char)(int)((extraout_d22 - extraout_d0 * extraout_d22) / extraout_d25);
    fVar4 = extraout_s24;
  } while (uVar2 < 0x40);
  return;
}

