/*
 * FUN_100546e0 at 100546e0
 * undefined FUN_100546e0(void)
 * Address ranges: 100546e0-10054717
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100546e0(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x1530)) {
    *(int *)(param_1 + 0x1530) = 0;
    *(undefined4 *)(param_1 + 0x14b4) = 0;
    *(undefined1 *)(param_1 + 0x1755) = 1;
  }
  return;
}

