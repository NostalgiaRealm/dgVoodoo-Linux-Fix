/*
 * FUN_18004937c at 18004937c
 * undefined8 __fastcall FUN_18004937c(longlong param_1)
 * Address ranges: 18004937c-1800493a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004937c(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x50))();
  }
  return 0x80004005;
}

