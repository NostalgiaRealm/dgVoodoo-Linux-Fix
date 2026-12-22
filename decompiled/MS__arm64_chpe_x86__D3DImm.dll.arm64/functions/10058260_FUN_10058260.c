/*
 * FUN_10058260 at 10058260
 * undefined FUN_10058260(void)
 * Address ranges: 10058260-10058297
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058260(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x1530)) {
    *(int *)(param_1 + 0x1530) = 0;
    *(undefined4 *)(param_1 + 0x14b4) = 0;
    *(undefined1 *)(param_1 + 0x1755) = 1;
  }
  return;
}

