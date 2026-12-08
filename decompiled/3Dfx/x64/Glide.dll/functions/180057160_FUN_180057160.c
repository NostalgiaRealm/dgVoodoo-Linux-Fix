/*
 * FUN_180057160 at 180057160
 * undefined __fastcall FUN_180057160(longlong param_1, longlong * param_2, longlong * param_3, int param_4)
 * Address ranges: 180057160-1800571b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180057160(longlong param_1,longlong *param_2,longlong *param_3,int param_4)

{
  longlong lVar1;
  
  *param_2 = (ulonglong)(uint)(param_4 * *(int *)(param_1 + 0x40)) + param_3[1];
  param_2[1] = *param_3;
  lVar1 = (**(code **)(*(longlong *)*param_3 + 0x58))();
  param_2[3] = lVar1;
  param_2[2] = (ulonglong)(uint)(param_4 * *(int *)(param_1 + 0x40)) + lVar1;
  return;
}

