/*
 * FUN_10004fa0 at 10004fa0
 * undefined FUN_10004fa0(void)
 * Address ranges: 10004fa0-10004fef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10004fa0(undefined4 param_1,int param_2)

{
  if ((&DAT_1017256a)[param_2 * 0x228] == '\0') {
    FUN_10003ad8(param_1,param_2);
  }
  return *(undefined4 *)(&DAT_10171f70 + param_2 * 0x20);
}

