/*
 * FUN_1800628e8 at 1800628e8
 * undefined __cdecl FUN_1800628e8(longlong param_1)
 * Address ranges: 1800628e8-1800628eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800628e8(longlong param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x48))(*(longlong **)(param_1 + 8),0,0);
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  return;
}

