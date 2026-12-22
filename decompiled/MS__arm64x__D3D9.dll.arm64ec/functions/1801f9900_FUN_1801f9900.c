/*
 * FUN_1801f9900 at 1801f9900
 * undefined FUN_1801f9900(void)
 * Address ranges: 1801f9900-1801f993f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801f9900(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)((longlong)param_1 + 0x14) = 0;
  thunk_FUN_18021ce3c(param_1 + 3);
  param_1[4] = param_1[3];
  return param_1;
}

