/*
 * FUN_180062ecc at 180062ecc
 * undefined __cdecl FUN_180062ecc(longlong param_1)
 * Address ranges: 180062ecc-180062f07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180062ecc(longlong param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x48))(*(longlong **)(param_1 + 8),0,0);
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  return;
}

