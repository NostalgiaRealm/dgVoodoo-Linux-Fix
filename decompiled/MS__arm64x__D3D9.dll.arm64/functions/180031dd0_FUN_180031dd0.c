/*
 * FUN_180031dd0 at 180031dd0
 * undefined FUN_180031dd0(void)
 * Address ranges: 180031dd0-180031e17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180031dd0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_180233fb0;
  FUN_180031d40(param_1 + 2);
  if ((param_2 & 1) != 0) {
    FUN_1801033d0(param_1,0x48);
  }
  return param_1;
}

