/*
 * FUN_18005ef58 at 18005ef58
 * undefined __fastcall FUN_18005ef58(undefined8 * param_1)
 * Address ranges: 18005ef58-18005efc1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005ef58(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180067510;
  param_1[8] = &PTR_LAB_1800674e0;
  FUN_180045578(param_1[10],(ulonglong)param_1,(undefined *)0x0,'\x01');
  if (param_1[9] != 0) {
    FUN_180045714((longlong *)param_1[10],param_1[9],'\x01');
    (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR_LAB_1800660c8;
  *param_1 = &PTR_FUN_180066140;
  return;
}

