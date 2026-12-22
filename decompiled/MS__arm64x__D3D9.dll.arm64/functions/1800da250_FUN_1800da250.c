/*
 * FUN_1800da250 at 1800da250
 * undefined FUN_1800da250(void)
 * Address ranges: 1800da250-1800da29b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800da250(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1802348c8;
  FUN_1800d9fa0();
  FUN_1800dab18(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1800ffb38(param_1,0x490);
  }
  return param_1;
}

