/*
 * FUN_18005fb50 at 18005fb50
 * undefined __cdecl FUN_18005fb50(undefined8 * param_1)
 * Address ranges: 18005fb50-18005fbd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005fb50(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1800671e0;
  param_1[8] = &PTR__guEncodeRLE16_16_1800671b0;
  FUN_180044f40(param_1[10],(ulonglong)param_1,(undefined *)0x0,1);
  if (param_1[9] != 0) {
    FUN_180045128((longlong *)param_1[10],param_1[9],1);
    (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR__guEncodeRLE16_16_180065da0;
  *param_1 = &PTR_FUN_180065e18;
  return;
}

