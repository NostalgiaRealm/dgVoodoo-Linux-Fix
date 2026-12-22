/*
 * FUN_100076e5 at 100076e5
 * undefined __fastcall FUN_100076e5(int param_1)
 * Address ranges: 100076e5-1000770e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100076e5(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x14) + 0x14))();
  if (*(char *)(param_1 + 0xddb) != '\0') {
    *(undefined2 *)(param_1 + 0x669d) = 1;
    FUN_100035dd(*(int *)(param_1 + 0xdf0));
  }
  return;
}

