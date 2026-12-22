/*
 * FUN_10006ccc at 10006ccc
 * undefined __fastcall FUN_10006ccc(int param_1)
 * Address ranges: 10006ccc-10006cf5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10006ccc(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x14) + 0x14))();
  if (*(char *)(param_1 + 0xb17) != '\0') {
    *(undefined2 *)(param_1 + 0x58bd) = 1;
    FUN_1000317f(*(int *)(param_1 + 0xb2c));
  }
  return;
}

