/*
 * FUN_180035900 at 180035900
 * undefined FUN_180035900(void)
 * Address ranges: 180035900-180035947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180035900(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_18022d6a0;
  FUN_180035268(param_1 + 2);
  if ((param_2 & 1) != 0) {
    FUN_1800ffb38(param_1,0x88);
  }
  return param_1;
}

