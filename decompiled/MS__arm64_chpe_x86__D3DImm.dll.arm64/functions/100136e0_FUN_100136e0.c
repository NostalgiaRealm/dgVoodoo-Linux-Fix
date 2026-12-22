/*
 * FUN_100136e0 at 100136e0
 * undefined FUN_100136e0(void)
 * Address ranges: 100136e0-1001375b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100136e0(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_100a462c;
  FUN_10013f50(param_1);
  FUN_1001c3f0(param_1 + 0x76c);
  FUN_100895e0(param_1[0x765]);
  FUN_1001bc40(param_1 + 0x75f);
  *param_1 = &PTR_FUN_100a46d0;
  if ((param_2 & 1) != 0) {
    FUN_10089570(param_1,0x2280);
  }
  return param_1;
}

