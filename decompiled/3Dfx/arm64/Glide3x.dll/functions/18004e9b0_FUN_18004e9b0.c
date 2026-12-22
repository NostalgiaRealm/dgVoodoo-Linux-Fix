/*
 * FUN_18004e9b0 at 18004e9b0
 * undefined4 __cdecl FUN_18004e9b0(longlong param_1)
 * Address ranges: 18004e9b0-18004e9db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18004e9b0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x48))();
  }
  return 0x80004005;
}

