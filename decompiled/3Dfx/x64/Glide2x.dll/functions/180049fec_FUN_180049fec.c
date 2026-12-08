/*
 * FUN_180049fec at 180049fec
 * bool __fastcall FUN_180049fec(longlong param_1, longlong * param_2, uint param_3, longlong * param_4, int * param_5, undefined8 * param_6, uint param_7, uint param_8, undefined8 param_9, int param_10)
 * Address ranges: 180049fec-18004a089
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180049fec(longlong param_1,longlong *param_2,uint param_3,longlong *param_4,int *param_5,
                  undefined8 *param_6,uint param_7,uint param_8,undefined8 param_9,int param_10)

{
  undefined8 in_stack_ffffffffffffff98;
  longlong local_58;
  longlong local_50;
  
  FUN_180049be8(param_1,&local_58,param_2,param_4,param_5,param_6,param_7,param_8,
                in_stack_ffffffffffffff98,param_10);
  if (local_50 != 0) {
    FUN_180049e68(param_1,(ulonglong)param_2,param_3,(longlong)param_4,(longlong)&local_58,
                  (undefined8 *)param_5);
  }
  return local_50 != 0;
}

