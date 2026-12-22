/*
 * FUN_10034cc0 at 10034cc0
 * undefined FUN_10034cc0(void)
 * Address ranges: 10034cc0-10034d07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10034cc0(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_100a488c;
  FUN_100347d0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_10089570(param_1,0x80);
  }
  return param_1;
}

