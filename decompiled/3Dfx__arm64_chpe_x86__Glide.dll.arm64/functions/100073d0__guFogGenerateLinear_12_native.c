/*
 * _guFogGenerateLinear@12_native at 100073d0
 * undefined _guFogGenerateLinear@12_native(void)
 * Address ranges: 100073d0-1000745b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guFogGenerateLinear_12_native(float param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_w14;
  int extraout_w15;
  double extraout_d0;
  float extraout_s22;
  float fVar5;
  float extraout_s23;
  float extraout_s24;
  
  uVar4 = 0;
  fVar5 = 3.0;
  uVar2 = 8;
  do {
    iVar1 = FUN_1000cb20(0x4000000000000000,(double)((float)((int)uVar4 >> 2) + fVar5));
    iVar3 = (int)((((float)(extraout_d0 / (double)(int)((int)uVar2 - (extraout_w14 & 3))) - param_1)
                  * extraout_s22) / extraout_s24);
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    if (0xff < iVar3) {
      iVar3 = extraout_w15;
    }
    uVar4 = extraout_w14 + 1;
    *(char *)(extraout_w14 + iVar1) = (char)iVar3;
    fVar5 = extraout_s23;
  } while (uVar4 < 0x40);
  return;
}

