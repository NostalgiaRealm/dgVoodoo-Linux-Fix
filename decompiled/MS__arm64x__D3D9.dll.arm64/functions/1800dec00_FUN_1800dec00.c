/*
 * FUN_1800dec00 at 1800dec00
 * undefined FUN_1800dec00(void)
 * Address ranges: 1800dec00-1800dec4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800dec00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_18023b1c8;
  FUN_1800de958();
  FUN_1800df668(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1801033d0(param_1,0x490);
  }
  return param_1;
}

