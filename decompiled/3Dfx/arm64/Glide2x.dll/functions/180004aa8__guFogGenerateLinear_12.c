/*
 * _guFogGenerateLinear@12 at 180004aa8
 * undefined __cdecl _guFogGenerateLinear@12(float param_1)
 * Address ranges: 180004aa8-180004b2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guFogGenerateLinear_12(float param_1)

{
  longlong extraout_x0;
  int iVar1;
  uint extraout_w13;
  ulonglong uVar2;
  int extraout_w14;
  int extraout_w15;
  undefined1 auVar3 [16];
  float extraout_s22;
  float fVar4;
  float extraout_s23;
  float extraout_s24;
  
                    /* 0x4aa8  118  _guFogGenerateLinear@12
                       0x4aa8  275  guFogGenerateLinear */
  uVar2 = 0;
  fVar4 = 3.0;
  do {
    auVar3 = FUN_180008af0(2.0,(double)((float)(int)(uVar2 >> 2) + fVar4));
    iVar1 = (int)((((float)(auVar3._0_8_ / (double)(int)(extraout_w15 - (extraout_w13 & 3))) -
                   param_1) * extraout_s22) / extraout_s24);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    if (0xff < iVar1) {
      iVar1 = extraout_w14;
    }
    *(char *)(extraout_x0 + (ulonglong)extraout_w13) = (char)iVar1;
    uVar2 = (ulonglong)(extraout_w13 + 1);
    fVar4 = extraout_s23;
  } while (extraout_w13 + 1 < 0x40);
  return;
}

