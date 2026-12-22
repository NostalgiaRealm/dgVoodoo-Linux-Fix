/*
 * FUN_10004f8c at 10004f8c
 * int __fastcall FUN_10004f8c(int param_1, uint param_2, undefined4 param_3, int param_4, int param_5, uint param_6, uint param_7, uint param_8)
 * Address ranges: 10004f8c-10004fd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall
FUN_10004f8c(int param_1,uint param_2,undefined4 param_3,int param_4,int param_5,uint param_6,
            uint param_7,uint param_8)

{
  if (param_8 == 0) {
    param_8 = FUN_10004fd4(param_1,param_4,param_6,param_5,1);
  }
  if (param_5 != 0) {
    param_2 = ((param_7 - 1) + param_2 & -param_7) / param_7;
  }
  return param_2 * param_8;
}

