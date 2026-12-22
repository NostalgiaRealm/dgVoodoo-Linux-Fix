/*
 * FUN_18005b9b4 at 18005b9b4
 * undefined __fastcall FUN_18005b9b4(undefined8 * param_1)
 * Address ranges: 18005b9b4-18005ba1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005b9b4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1800641b0;
  param_1[8] = &PTR_LAB_180064180;
  FUN_180042140(param_1[10],(ulonglong)param_1,(undefined *)0x0,'\x01');
  if (param_1[9] != 0) {
    FUN_1800422d4((longlong *)param_1[10],param_1[9],'\x01');
    (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR__guEncodeRLE16_16_180062d68;
  *param_1 = &PTR_FUN_180062de0;
  return;
}

