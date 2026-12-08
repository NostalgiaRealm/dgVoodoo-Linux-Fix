/*
 * FUN_180050420 at 180050420
 * undefined4 __cdecl FUN_180050420(longlong param_1)
 * Address ranges: 180050420-18005044b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180050420(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x48))();
  }
  return 0x80004005;
}

