/*
 * FUN_10027aca at 10027aca
 * undefined __cdecl FUN_10027aca(int * param_1)
 * Address ranges: 10027aca-10027ae8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10027aca(int *param_1)

{
  if (*(int *)(*param_1 + 0x2024) == param_1[1]) {
    *(undefined4 *)(*param_1 + 0x2024) = 0;
  }
  return;
}

