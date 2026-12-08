/*
 * FUN_18005c94c at 18005c94c
 * undefined __fastcall FUN_18005c94c(undefined8 * param_1)
 * Address ranges: 18005c94c-18005c9b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005c94c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180065280;
  param_1[8] = &PTR_LAB_180065250;
  FUN_180042f6c(param_1[10],(ulonglong)param_1,(undefined *)0x0,'\x01');
  if (param_1[9] != 0) {
    FUN_180043108((longlong *)param_1[10],param_1[9],'\x01');
    (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR__guEncodeRLE16_16_180063e38;
  *param_1 = &PTR_FUN_180063eb0;
  return;
}

