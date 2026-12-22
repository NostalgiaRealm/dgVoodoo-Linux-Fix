/*
 * FUN_1801f4138 at 1801f4138
 * undefined FUN_1801f4138(void)
 * Address ranges: 1801f4138-1801f4183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801f4138(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180231770;
  FUN_1801f4070();
  FUN_1801f37c0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18021c0c0(param_1,0x490);
  }
  return param_1;
}

