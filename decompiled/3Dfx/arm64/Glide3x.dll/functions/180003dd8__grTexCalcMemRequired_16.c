/*
 * _grTexCalcMemRequired@16 at 180003dd8
 * uint __cdecl _grTexCalcMemRequired@16(undefined8 param_1, undefined8 param_2, int param_3, uint param_4)
 * Address ranges: 180003dd8-180003e0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint _grTexCalcMemRequired_16(undefined8 param_1,undefined8 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint extraout_w1;
  int extraout_w11;
  
                    /* 0x3dd8  69  _grTexCalcMemRequired@16
                       0x3dd8  169  grTexCalcMemRequired */
  FUN_180008d90();
  iVar1 = FUN_180008430(3,extraout_w11,extraout_w1,param_3,param_4);
  return iVar1 + 7U & 0xfffffff8;
}

