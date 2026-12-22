/*
 * _grTexCalcMemRequired@16 at 1800032c8
 * uint __cdecl _grTexCalcMemRequired@16(undefined8 param_1, undefined8 param_2, int param_3, uint param_4)
 * Address ranges: 1800032c8-180003307
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint _grTexCalcMemRequired_16(undefined8 param_1,undefined8 param_2,int param_3,uint param_4)

{
  ulonglong uVar1;
  uint extraout_w1;
  ulonglong extraout_x11;
  
                    /* 0x32c8  83  _grTexCalcMemRequired@16
                       0x32c8  240  grTexCalcMemRequired */
  FUN_180016848();
  if (0xf < (int)param_4) {
    param_4 = 8;
  }
  uVar1 = FUN_180018a90(3,extraout_x11 & 0xffffffff,extraout_w1,param_3,(ulonglong)param_4);
  return (int)uVar1 + 7U & 0xfffffff8;
}

