/*
 * FUN_1002789a at 1002789a
 * undefined __cdecl FUN_1002789a(int * param_1)
 * Address ranges: 1002789a-100278b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1002789a(int *param_1)

{
  if (*(int *)(*param_1 + 0x2024) == param_1[1]) {
    *(undefined4 *)(*param_1 + 0x2024) = 0;
  }
  return;
}

