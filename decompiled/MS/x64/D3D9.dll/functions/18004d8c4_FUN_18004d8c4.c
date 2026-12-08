/*
 * FUN_18004d8c4 at 18004d8c4
 * undefined __fastcall FUN_18004d8c4(longlong * param_1, int param_2, longlong param_3, longlong param_4, undefined8 * param_5, uint param_6, uint param_7, char param_8)
 * Address ranges: 18004d8c4-18004d964
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d8c4(longlong *param_1,int param_2,longlong param_3,longlong param_4,
                  undefined8 *param_5,uint param_6,uint param_7,char param_8)

{
  ulonglong local_38;
  undefined4 local_30;
  
  FUN_180049280((longlong)param_1);
  local_30 = *(undefined4 *)(param_3 + 0x10);
  local_38 = -(ulonglong)(param_4 != 0) & param_4 - 0x30U;
  FUN_1800601f0(param_1,param_2,param_3,'\0',&local_38,param_5,param_6,param_7,param_8,0);
  return;
}

