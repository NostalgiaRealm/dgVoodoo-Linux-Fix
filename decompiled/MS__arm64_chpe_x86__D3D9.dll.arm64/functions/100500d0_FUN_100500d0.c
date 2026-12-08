/*
 * FUN_100500d0 at 100500d0
 * undefined FUN_100500d0(void)
 * Address ranges: 100500d0-10050117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100500d0(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_native_1015fb4c;
  FUN_1004fa10(param_1 + 4);
  if ((param_2 & 1) != 0) {
    FUN_101326d0(param_1,0x78);
  }
  return param_1;
}

