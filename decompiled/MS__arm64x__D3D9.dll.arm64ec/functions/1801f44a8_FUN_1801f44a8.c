/*
 * FUN_1801f44a8 at 1801f44a8
 * undefined FUN_1801f44a8(void)
 * Address ranges: 1801f44a8-1801f44f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801f44a8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180231830;
  FUN_1801f4070();
  FUN_1801f37c0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18021c0c0(param_1,0x4a0);
  }
  return param_1;
}

