/*
 * FUN_1800dea20 at 1800dea20
 * undefined FUN_1800dea20(void)
 * Address ranges: 1800dea20-1800dea6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800dea20(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_18023b108;
  FUN_1800de958();
  FUN_1800df668(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1801033d0(param_1,0x4a0);
  }
  return param_1;
}

