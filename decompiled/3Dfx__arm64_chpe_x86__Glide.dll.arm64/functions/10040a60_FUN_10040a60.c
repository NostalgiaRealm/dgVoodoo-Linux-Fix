/*
 * FUN_10040a60 at 10040a60
 * undefined FUN_10040a60(void)
 * Address ranges: 10040a60-10040a9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10040a60(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_10094f60;
  if ((param_2 & 1) != 0) {
    FUN_1007a550(param_1,0x24);
  }
  return param_1;
}

