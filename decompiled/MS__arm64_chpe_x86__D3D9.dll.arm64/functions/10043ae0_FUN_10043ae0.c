/*
 * FUN_10043ae0 at 10043ae0
 * undefined FUN_10043ae0(void)
 * Address ranges: 10043ae0-10043b5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10043ae0(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_10183910;
  FUN_100443c0(param_1);
  FUN_10057220(param_1 + 0x3dc4);
  FUN_10156270(param_1[0x3dbd]);
  FUN_10054930(param_1 + 0x3db7);
  *param_1 = &PTR_FUN_10183a08;
  if ((param_2 & 1) != 0) {
    FUN_10156200(param_1,0x10240);
  }
  return param_1;
}

