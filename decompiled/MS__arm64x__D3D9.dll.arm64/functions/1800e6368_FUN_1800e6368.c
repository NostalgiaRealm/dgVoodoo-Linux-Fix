/*
 * FUN_1800e6368 at 1800e6368
 * undefined FUN_1800e6368(void)
 * Address ranges: 1800e6368-1800e6393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800e6368(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x48))();
  }
  return 0x80004005;
}

