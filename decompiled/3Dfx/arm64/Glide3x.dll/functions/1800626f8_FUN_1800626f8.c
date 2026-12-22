/*
 * FUN_1800626f8 at 1800626f8
 * ulonglong __cdecl FUN_1800626f8(undefined8 * param_1)
 * Address ranges: 1800626f8-18006277b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800626f8(undefined8 *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  
  *param_1 = &PTR_FUN_180069480;
  param_1[8] = &PTR_LAB_180069450;
  bVar1 = FUN_180047cf0(param_1[10],(ulonglong)param_1,(undefined *)0x0,1);
  uVar2 = (ulonglong)bVar1;
  if (param_1[9] != 0) {
    FUN_180047ed8((longlong *)param_1[10],param_1[9],1);
    uVar2 = (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR_LAB_180068038;
  *param_1 = &PTR_FUN_1800680b0;
  return uVar2;
}

