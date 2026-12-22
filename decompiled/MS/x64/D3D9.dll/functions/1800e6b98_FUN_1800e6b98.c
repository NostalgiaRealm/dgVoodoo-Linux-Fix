/*
 * FUN_1800e6b98 at 1800e6b98
 * undefined __fastcall FUN_1800e6b98(undefined8 * param_1)
 * Address ranges: 1800e6b98-1800e6c01
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e6b98(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180105388;
  param_1[8] = &PTR_LAB_180105358;
  FUN_1800e8274(param_1[10],(ulonglong)param_1,(undefined *)0x0,'\x01');
  if (param_1[9] != 0) {
    FUN_1800e840c((longlong *)param_1[10],param_1[9],'\x01');
    (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR_D3DPERF_GetStatus_1801052d0;
  *param_1 = &PTR_FUN_180105398;
  return;
}

