/*
 * FUN_1800eabd0 at 1800eabd0
 * undefined FUN_1800eabd0(void)
 * Address ranges: 1800eabd0-1800eabfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800eabd0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x48))();
  }
  return 0x80004005;
}

