/*
 * FUN_1800780f0 at 1800780f0
 * ulonglong __fastcall FUN_1800780f0(undefined8 param_1, longlong * param_2, longlong param_3, uint param_4)
 * Address ranges: 1800780f0-180078247
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800780f0(undefined8 param_1,longlong *param_2,longlong param_3,uint param_4)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_3 + 0x20);
  if (param_4 == 0) {
    param_4 = FUN_1800eced0((longlong)puVar1,4,'\x01');
  }
  FUN_1800ee1f0(puVar1,param_2,0x38,(ulonglong)param_4);
  FUN_1800ee1f0(puVar1,param_2,0x32,(ulonglong)param_4);
  FUN_1800ee1f0(puVar1,param_2,0x32,(ulonglong)param_4);
  return (ulonglong)param_4;
}

