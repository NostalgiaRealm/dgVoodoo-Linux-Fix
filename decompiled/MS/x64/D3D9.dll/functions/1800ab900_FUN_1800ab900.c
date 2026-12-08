/*
 * FUN_1800ab900 at 1800ab900
 * uint __fastcall FUN_1800ab900(undefined8 param_1, uint param_2, int param_3, int param_4, longlong param_5)
 * Address ranges: 1800ab900-1800ab993
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800ab900(undefined8 param_1,uint param_2,int param_3,int param_4,longlong param_5)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  uVar1 = FUN_1800a9e00(param_1,param_3,param_5,param_2);
  uVar3 = 0;
  if (param_4 != 0) {
    lVar2 = (longlong)param_4 * 0x2c;
    uVar3 = (uVar1 >> ((&DAT_180110f32)[lVar2] + 0x18 & 0x1f)) << ((&DAT_180110f33)[lVar2] & 0x1f) |
            (uVar1 >> ((&DAT_180110f2c)[lVar2] + 0x18 & 0x1f)) << ((&DAT_180110f2d)[lVar2] & 0x1f) |
            (uVar1 >> ((&DAT_180110f2e)[lVar2] + 0x10 & 0x1f)) << ((&DAT_180110f2f)[lVar2] & 0x1f) |
            (uVar1 >> ((&DAT_180110f30)[lVar2] + 8 & 0x1f)) << ((&DAT_180110f31)[lVar2] & 0x1f);
  }
  return uVar3;
}

