/*
 * FUN_18005fd40 at 18005fd40
 * undefined __cdecl FUN_18005fd40(longlong param_1)
 * Address ranges: 18005fd40-18005fd43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005fd40(longlong param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x48))(*(longlong **)(param_1 + 8),0,0);
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  return;
}

