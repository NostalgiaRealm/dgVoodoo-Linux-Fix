/*
 * FUN_10025b30 at 10025b30
 * undefined FUN_10025b30(void)
 * Address ranges: 10025b30-10025b4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025b30(int param_1)

{
  if (*(char *)(param_1 + 0x3d) == '\x01') {
    *(char *)(param_1 + 0x3d) = '\x02';
  }
  return;
}

