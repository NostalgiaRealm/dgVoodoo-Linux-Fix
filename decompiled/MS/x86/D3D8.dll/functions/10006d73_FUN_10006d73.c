/*
 * FUN_10006d73 at 10006d73
 * undefined __fastcall FUN_10006d73(int param_1)
 * Address ranges: 10006d73-10006d9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10006d73(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x14) + 0x14))();
  if (*(char *)(param_1 + 0xb17) != '\0') {
    *(undefined2 *)(param_1 + 0x58bd) = 1;
    FUN_100031bc(*(int *)(param_1 + 0xb2c));
  }
  return;
}

