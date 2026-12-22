/*
 * FUN_18004bc38 at 18004bc38
 * undefined4 __cdecl FUN_18004bc38(longlong param_1)
 * Address ranges: 18004bc38-18004bc63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18004bc38(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x50))();
  }
  return 0x80004005;
}

