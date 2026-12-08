/*
 * FUN_180050458 at 180050458
 * undefined4 __cdecl FUN_180050458(longlong param_1)
 * Address ranges: 180050458-180050483
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180050458(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x50))();
  }
  return 0x80004005;
}

