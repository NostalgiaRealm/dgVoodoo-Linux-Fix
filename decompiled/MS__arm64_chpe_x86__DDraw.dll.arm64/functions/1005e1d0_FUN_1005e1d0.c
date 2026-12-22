/*
 * FUN_1005e1d0 at 1005e1d0
 * undefined FUN_1005e1d0(void)
 * Address ranges: 1005e1d0-1005e21b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005e1d0(int param_1)

{
  if (*(char *)(param_1 + 0x10) != '\0') {
    if (DAT_100d1a64 != 0) {
      DAT_100d1a64 = DAT_100d1a64 + -1;
    }
    if (DAT_100d1a88 != 0) {
      DAT_100d1a88 = DAT_100d1a88 + -1;
    }
    *(char *)(param_1 + 0x10) = '\0';
  }
  return;
}

