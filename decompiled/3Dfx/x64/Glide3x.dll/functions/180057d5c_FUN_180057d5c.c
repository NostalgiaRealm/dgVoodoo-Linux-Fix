/*
 * FUN_180057d5c at 180057d5c
 * undefined __fastcall FUN_180057d5c(longlong param_1, longlong * param_2, longlong * param_3, int param_4)
 * Address ranges: 180057d5c-180057db3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180057d5c(longlong param_1,longlong *param_2,longlong *param_3,int param_4)

{
  longlong lVar1;
  
  *param_2 = (ulonglong)(uint)(param_4 * *(int *)(param_1 + 0x40)) + param_3[1];
  param_2[1] = *param_3;
  lVar1 = (**(code **)(*(longlong *)*param_3 + 0x58))();
  param_2[3] = lVar1;
  param_2[2] = (ulonglong)(uint)(param_4 * *(int *)(param_1 + 0x40)) + lVar1;
  return;
}

