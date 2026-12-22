/*
 * FUN_1800eb068 at 1800eb068
 * undefined FUN_1800eb068(void)
 * Address ranges: 1800eb068-1800eb0eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800eb068(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1802356e8;
  param_1[8] = &PTR_D3DPERF_GetStatus_1802356b8;
  FUN_1800ecbf0(param_1[10],param_1,0,1);
  if (param_1[9] != 0) {
    FUN_1800ecdd8(param_1[10],param_1[9],1);
    (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR_D3DPERF_GetStatus_180235630;
  *param_1 = &PTR_FUN_1802356f8;
  return;
}

