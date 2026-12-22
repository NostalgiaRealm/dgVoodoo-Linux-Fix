/*
 * FUN_18005f2d0 at 18005f2d0
 * ulonglong __cdecl FUN_18005f2d0(undefined8 * param_1)
 * Address ranges: 18005f2d0-18005f353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18005f2d0(undefined8 *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  
  *param_1 = &PTR_FUN_1800661e0;
  param_1[8] = &PTR__guEncodeRLE16_16_1800661b0;
  bVar1 = FUN_1800446c0(param_1[10],(ulonglong)param_1,(undefined *)0x0,1);
  uVar2 = (ulonglong)bVar1;
  if (param_1[9] != 0) {
    FUN_1800448a8((longlong *)param_1[10],param_1[9],1);
    uVar2 = (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR__guEncodeRLE16_16_180064da0;
  *param_1 = &PTR_FUN_180064e18;
  return uVar2;
}

