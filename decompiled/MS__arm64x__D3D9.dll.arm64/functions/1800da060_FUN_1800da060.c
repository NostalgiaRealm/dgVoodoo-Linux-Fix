/*
 * FUN_1800da060 at 1800da060
 * undefined FUN_1800da060(void)
 * Address ranges: 1800da060-1800da0ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800da060(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180234808;
  FUN_1800d9fa0();
  FUN_1800dab18(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1800ffb38(param_1,0x4a0);
  }
  return param_1;
}

