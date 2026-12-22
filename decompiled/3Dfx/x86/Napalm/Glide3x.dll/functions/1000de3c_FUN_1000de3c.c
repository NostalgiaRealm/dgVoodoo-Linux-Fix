/*
 * FUN_1000de3c at 1000de3c
 * undefined4 * __fastcall FUN_1000de3c(uint param_1, int param_2, undefined4 * param_3, undefined4 param_4)
 * Address ranges: 1000de3c-1000deae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall
FUN_1000de3c(uint param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  param_3[1] = 0;
  param_3[3] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  *param_3 = 0xe;
  param_3[2] = 0xb;
  param_3[4] = (uint)(byte)(&DAT_10058890)[(byte)param_2 & 7];
  param_3[5] = (uint)(7 < param_2);
  if (param_1 < 0x11) {
    param_3[6] = (uint)(byte)(&DAT_10058854)[param_1];
    param_3[1] = (uint)(byte)(&DAT_10058868)[param_1];
    param_3[3] = (uint)(byte)(&DAT_1005887c)[param_1];
  }
  param_3[9] = param_4;
  return param_3;
}

