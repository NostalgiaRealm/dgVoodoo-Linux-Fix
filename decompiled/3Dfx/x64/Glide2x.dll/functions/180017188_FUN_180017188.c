/*
 * FUN_180017188 at 180017188
 * undefined __fastcall FUN_180017188(longlong param_1, int param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint param_7, uint param_8, undefined8 * param_9)
 * Address ranges: 180017188-18001720e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180017188(longlong param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                  uint param_7,uint param_8,undefined8 *param_9)

{
  uint uVar1;
  
  uVar1 = FUN_1800178c0(param_4,param_6);
  FUN_180017210(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                (uVar1 & 0xffff) - 1);
  return;
}

