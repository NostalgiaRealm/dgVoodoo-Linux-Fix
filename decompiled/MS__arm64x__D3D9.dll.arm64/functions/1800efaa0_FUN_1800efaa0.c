/*
 * FUN_1800efaa0 at 1800efaa0
 * undefined FUN_1800efaa0(void)
 * Address ranges: 1800efaa0-1800efb23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800efaa0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_18023bfe8;
  param_1[8] = &PTR_D3DPERF_GetStatus_18023bfb8;
  FUN_1800f15b0(param_1[10],param_1,0,1);
  if (param_1[9] != 0) {
    FUN_1800f17a0(param_1[10],param_1[9],1);
    (**(code **)(*(longlong *)param_1[9] + 0x10))();
  }
  param_1[8] = &PTR_D3DPERF_GetStatus_18023bf30;
  *param_1 = &PTR_FUN_18023bff8;
  return;
}

