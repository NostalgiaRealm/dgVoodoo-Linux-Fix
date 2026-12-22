/*
 * FUN_180048d88 at 180048d88
 * bool __fastcall FUN_180048d88(longlong param_1, ulonglong param_2, longlong * param_3, int param_4, int param_5, undefined8 * param_6)
 * Address ranges: 180048d88-180048dec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180048d88(longlong param_1,ulonglong param_2,longlong *param_3,int param_4,int param_5,
                  undefined8 *param_6)

{
  longlong local_58;
  longlong local_50;
  
  FUN_180048c60(param_1,&local_58,param_3,param_5 - param_4,param_6);
  if (local_50 != 0) {
    FUN_180048cc8(param_1,param_2,(longlong)param_3,(longlong)&local_58,param_4);
  }
  return local_50 != 0;
}

