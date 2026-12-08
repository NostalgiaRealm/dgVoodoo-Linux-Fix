/*
 * FUN_10031500 at 10031500
 * undefined FUN_10031500(void)
 * Address ranges: 10031500-10031547
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10031500(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1009c86c;
  FUN_10031140(param_1);
  if ((param_2 & 1) != 0) {
    FUN_10081dd0(param_1,0x80);
  }
  return param_1;
}

