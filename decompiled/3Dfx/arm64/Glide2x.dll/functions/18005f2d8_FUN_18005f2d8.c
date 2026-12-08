/*
 * FUN_18005f2d8 at 18005f2d8
 * undefined __cdecl FUN_18005f2d8(undefined8 * param_1)
 * Address ranges: 18005f2d8-18005f35b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005f2d8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180066290;
  param_1[8] = &PTR__guEncodeRLE16_16_180066260;
  FUN_180045d38(param_1[10],(ulonglong)param_1,(undefined *)0x0,1);
  if (param_1[9] != 0) {
    FUN_180045f28((longlong *)param_1[10],param_1[9],1);
    (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR__guEncodeRLE16_16_180064e50;
  *param_1 = &PTR_FUN_180064ec8;
  return;
}

