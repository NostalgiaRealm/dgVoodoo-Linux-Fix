/*
 * FUN_18005d8c0 at 18005d8c0
 * undefined __fastcall FUN_18005d8c0(undefined8 * param_1)
 * Address ranges: 18005d8c0-18005d929
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005d8c0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180066450;
  param_1[8] = &PTR_LAB_180066420;
  FUN_18004404c(param_1[10],(ulonglong)param_1,(undefined *)0x0,'\x01');
  if (param_1[9] != 0) {
    FUN_1800441e0((longlong *)param_1[10],param_1[9],'\x01');
    (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR_LAB_180065008;
  *param_1 = &PTR_FUN_180065080;
  return;
}

