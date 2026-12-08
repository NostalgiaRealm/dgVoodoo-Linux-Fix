/*
 * FUN_1002573f at 1002573f
 * int __fastcall FUN_1002573f(int param_1, uint param_2, int param_3, int param_4, int param_5, uint param_6, uint param_7, uint param_8, int param_9)
 * Address ranges: 1002573f-10025793
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall
FUN_1002573f(int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,uint param_7,
            uint param_8,int param_9)

{
  if (param_8 == 0) {
    param_8 = FUN_10025794(param_1,param_4,param_6,param_5,1);
  }
  if (param_5 != 0) {
    param_2 = ((param_7 - 1) + param_2 & -param_7) / param_7;
  }
  if (param_9 == 0) {
    param_9 = param_2 * param_8;
  }
  return param_3 * param_9;
}

