/*
 * FUN_1800eac08 at 1800eac08
 * undefined FUN_1800eac08(void)
 * Address ranges: 1800eac08-1800eac33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800eac08(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x50))();
  }
  return 0x80004005;
}

