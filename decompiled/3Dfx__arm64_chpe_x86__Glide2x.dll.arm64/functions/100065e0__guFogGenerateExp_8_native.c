/*
 * _guFogGenerateExp@8_native at 100065e0
 * undefined _guFogGenerateExp@8_native(void)
 * Address ranges: 100065e0-1000668b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guFogGenerateExp_8_native(void)

{
  int iVar1;
  uint uVar2;
  uint extraout_w14;
  int extraout_w14_00;
  int extraout_w15;
  double dVar3;
  double extraout_d0;
  double extraout_d22;
  float extraout_s23;
  float extraout_s23_00;
  float fVar4;
  float extraout_s24;
  double extraout_d25;
  
  dVar3 = (double)FUN_1000b8e0(0x4000000000000000,0x4032000000000000);
  FUN_1000b820((double)((float)(dVar3 / 5.0) * extraout_s23));
  uVar2 = 0;
  fVar4 = 3.0;
  do {
    dVar3 = (double)FUN_1000b8e0(0x4000000000000000,(double)((float)((int)uVar2 >> 2) + fVar4));
    iVar1 = FUN_1000b820((double)((float)(dVar3 / (double)(int)(extraout_w15 - (extraout_w14 & 3)))
                                 * extraout_s23_00));
    uVar2 = extraout_w14_00 + 1;
    *(char *)(extraout_w14_00 + iVar1) =
         (char)(int)((extraout_d22 - extraout_d0 * extraout_d22) / extraout_d25);
    fVar4 = extraout_s24;
  } while (uVar2 < 0x40);
  return;
}

