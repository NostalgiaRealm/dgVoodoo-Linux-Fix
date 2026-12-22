/*
 * FUN_1007a260 at 1007a260
 * undefined FUN_1007a260(void)
 * Address ranges: 1007a260-1007a2a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1007a260(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_10183d44;
  FUN_10079b50(param_1);
  if ((param_2 & 1) != 0) {
    FUN_10156200(param_1,0x80);
  }
  return param_1;
}

