/*
 * FUN_10058fbc at 10058fbc
 * undefined __stdcall FUN_10058fbc(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10058fbc-100590c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058fbc(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  if ((param_5 >> 0x1c & 1) != 0) {
    FUN_100c3164((int)param_1,4,'\0');
    FUN_100c3f11(param_1,param_2,0x2036);
    FUN_100c3f11(param_1,param_2,0x38);
    FUN_100c3f11(param_1,param_2,0x1c);
    FUN_100c3f11(param_1,param_2,1);
    FUN_100c3f11(param_1,param_2,0x56);
    FUN_100c3f11(param_1,param_2,0x38);
  }
  return;
}

