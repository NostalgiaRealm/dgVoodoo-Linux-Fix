/*
 * _grTexCalcMemRequired@16 at 180002250
 * uint __fastcall _grTexCalcMemRequired@16(int param_1, uint param_2, int param_3, uint param_4)
 * Address ranges: 180002250-18000227a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint _grTexCalcMemRequired_16(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  
                    /* 0x2250  69  _grTexCalcMemRequired@16
                       0x2250  169  grTexCalcMemRequired */
  FUN_1800067fc();
  iVar1 = FUN_18000576c(3,param_1,param_2,param_3,param_4);
  return iVar1 + 7U & 0xfffffff8;
}

