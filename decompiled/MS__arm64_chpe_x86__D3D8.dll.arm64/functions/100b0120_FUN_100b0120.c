/*
 * FUN_100b0120 at 100b0120
 * undefined FUN_100b0120(void)
 * Address ranges: 100b0120-100b013b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b0120(int param_1)

{
  if (*(char *)(param_1 + 0x3d) == '\x01') {
    *(char *)(param_1 + 0x3d) = '\x02';
  }
  return;
}

