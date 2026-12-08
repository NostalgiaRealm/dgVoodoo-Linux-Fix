/*
 * FUN_180062ec8 at 180062ec8
 * undefined __cdecl FUN_180062ec8(longlong param_1)
 * Address ranges: 180062ec8-180062ecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180062ec8(longlong param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x48))(*(longlong **)(param_1 + 8),0,0);
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  return;
}

