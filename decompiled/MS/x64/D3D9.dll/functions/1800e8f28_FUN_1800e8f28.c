/*
 * FUN_1800e8f28 at 1800e8f28
 * undefined __fastcall FUN_1800e8f28(undefined8 * param_1)
 * Address ranges: 1800e8f28-1800e8f91
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e8f28(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180107f58;
  param_1[8] = &PTR_LAB_180107f28;
  FUN_1800ea640(param_1[10],(ulonglong)param_1,(undefined *)0x0,'\x01');
  if (param_1[9] != 0) {
    FUN_1800ea7e0((longlong *)param_1[10],param_1[9],'\x01');
    (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR_D3DPERF_GetStatus_180107ea0;
  *param_1 = &PTR_FUN_180107f68;
  return;
}

