/*
 * _guFogGenerateExp@8 at 180004938
 * undefined __cdecl _guFogGenerateExp@8(void)
 * Address ranges: 180004938-1800049df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guFogGenerateExp_8(void)

{
  uint uVar1;
  longlong extraout_x0;
  uint extraout_w13;
  ulonglong uVar2;
  ulonglong extraout_x13;
  int extraout_w14;
  undefined1 auVar3 [16];
  double extraout_d22;
  float extraout_s23;
  float extraout_s23_00;
  float fVar4;
  float extraout_s24;
  double extraout_d25;
  
                    /* 0x4938  117  _guFogGenerateExp@8
                       0x4938  273  guFogGenerateExp */
  auVar3 = FUN_180008af0(2.0,18.0);
  FUN_180008a40((double)((float)(auVar3._0_8_ / 5.0) * extraout_s23));
  uVar2 = 0;
  fVar4 = 3.0;
  do {
    auVar3 = FUN_180008af0(2.0,(double)((float)(int)(uVar2 >> 2) + fVar4));
    auVar3 = FUN_180008a40((double)((float)(auVar3._0_8_ /
                                           (double)(int)(extraout_w14 - (extraout_w13 & 3))) *
                                   extraout_s23_00));
    *(char *)(extraout_x0 + (extraout_x13 & 0xffffffff)) =
         (char)(int)((extraout_d22 - auVar3._0_8_ * extraout_d22) / extraout_d25);
    uVar1 = (int)extraout_x13 + 1;
    uVar2 = (ulonglong)uVar1;
    fVar4 = extraout_s24;
  } while (uVar1 < 0x40);
  return;
}

