/*
 * FUN_180052518 at 180052518
 * undefined FUN_180052518(void)
 * Address ranges: 180052518-18005255b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180052518(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_18022dcf8;
  FUN_180051ef8();
  if ((param_2 & 1) != 0) {
    FUN_1800ffb38(param_1,0x90);
  }
  return param_1;
}

