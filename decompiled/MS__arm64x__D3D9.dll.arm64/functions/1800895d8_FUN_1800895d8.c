/*
 * FUN_1800895d8 at 1800895d8
 * undefined FUN_1800895d8(void)
 * Address ranges: 1800895d8-18008961b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800895d8(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x110) != 0) {
    FUN_1800e6248(*(undefined8 *)(param_1 + 0x50),*(longlong *)(param_1 + 0x110),0);
    *(undefined8 *)(param_1 + 0x118) = 0;
  }
  FUN_1800833f8(param_1 + 0x60,1,1);
  return;
}

