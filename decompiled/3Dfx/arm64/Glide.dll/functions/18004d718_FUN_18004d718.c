/*
 * FUN_18004d718 at 18004d718
 * undefined4 __cdecl FUN_18004d718(longlong param_1)
 * Address ranges: 18004d718-18004d743
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18004d718(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x50))();
  }
  return 0x80004005;
}

