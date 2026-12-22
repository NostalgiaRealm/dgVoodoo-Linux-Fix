/*
 * FUN_1000ddae at 1000ddae
 * uint * __fastcall FUN_1000ddae(uint param_1, int param_2, uint * param_3, uint param_4, uint param_5, uint param_6)
 * Address ranges: 1000ddae-1000de3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __fastcall
FUN_1000ddae(uint param_1,int param_2,uint *param_3,uint param_4,uint param_5,uint param_6)

{
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  if (param_5 < 3) {
    *param_3 = (uint)(byte)(&DAT_10058844)[param_5];
  }
  if (param_4 < 2) {
    param_3[2] = (uint)(byte)(&DAT_10058848)[param_4];
  }
  param_3[4] = (uint)(byte)(&DAT_1005884c)[(byte)param_2 & 7];
  param_3[5] = (uint)(7 < param_2);
  if (param_1 < 0x11) {
    param_3[6] = (uint)(byte)(&DAT_10058854)[param_1];
    param_3[1] = (uint)(byte)(&DAT_10058868)[param_1];
    param_3[3] = (uint)(byte)(&DAT_1005887c)[param_1];
  }
  param_3[9] = param_6;
  return param_3;
}

