/*
 * FUN_10029950 at 10029950
 * undefined FUN_10029950(void)
 * Address ranges: 10029950-1002996b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029950(int param_1)

{
  if (*(char *)(param_1 + 0x3d) == '\x01') {
    *(char *)(param_1 + 0x3d) = '\x02';
  }
  return;
}

