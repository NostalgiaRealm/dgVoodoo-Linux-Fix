/*
 * FUN_1800352f8 at 1800352f8
 * undefined FUN_1800352f8(void)
 * Address ranges: 1800352f8-18003533f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800352f8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_18022d6a0;
  FUN_180035268(param_1 + 2);
  if ((param_2 & 1) != 0) {
    FUN_1800ffb38(param_1,0x48);
  }
  return param_1;
}

