/*
 * _guFogGenerateExp2@8 at 1800051b0
 * undefined __cdecl _guFogGenerateExp2@8(void)
 * Address ranges: 1800051b0-180005267
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guFogGenerateExp2_8(void)

{
  uint uVar1;
  longlong extraout_x0;
  uint extraout_w13;
  ulonglong uVar2;
  ulonglong extraout_x13;
  int extraout_w14;
  undefined1 auVar3 [16];
  float fVar4;
  double extraout_d22;
  float extraout_s23;
  float extraout_s23_00;
  float extraout_s24;
  double extraout_d25;
  
                    /* 0x51b0  120  _guFogGenerateExp2@8
                       0x51b0  282  guFogGenerateExp2 */
  auVar3 = FUN_180009450(2.0,19.0);
  fVar4 = (float)(auVar3._0_8_ * 0.125) * extraout_s23;
  FUN_1800093a0((double)-(fVar4 * fVar4));
  uVar2 = 0;
  fVar4 = 3.0;
  do {
    auVar3 = FUN_180009450(2.0,(double)((float)(int)(uVar2 >> 2) + fVar4));
    fVar4 = (float)(auVar3._0_8_ / (double)(int)(extraout_w14 - (extraout_w13 & 3))) *
            extraout_s23_00;
    auVar3 = FUN_1800093a0((double)-(fVar4 * fVar4));
    *(char *)(extraout_x0 + (extraout_x13 & 0xffffffff)) =
         (char)(int)((extraout_d22 - auVar3._0_8_ * extraout_d22) / extraout_d25);
    uVar1 = (int)extraout_x13 + 1;
    uVar2 = (ulonglong)uVar1;
    fVar4 = extraout_s24;
  } while (uVar1 < 0x40);
  return;
}

