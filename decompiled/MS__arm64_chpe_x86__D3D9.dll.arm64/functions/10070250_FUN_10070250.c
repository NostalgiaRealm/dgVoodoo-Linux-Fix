/*
 * FUN_10070250 at 10070250
 * undefined FUN_10070250(void)
 * Address ranges: 10070250-10070297
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10070250(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1015fd14;
  FUN_1006fc40(param_1);
  if ((param_2 & 1) != 0) {
    FUN_101326d0(param_1,0x80);
  }
  return param_1;
}

