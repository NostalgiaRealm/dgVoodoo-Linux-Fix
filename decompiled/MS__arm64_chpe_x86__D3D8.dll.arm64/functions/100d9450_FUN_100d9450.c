/*
 * FUN_100d9450 at 100d9450
 * undefined FUN_100d9450(void)
 * Address ranges: 100d9450-100d94af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d9450(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(ushort *)(param_1 + 0x30) != 0) {
    do {
      FUN_10037c60(*(undefined4 *)(param_1 + uVar1 * 4 + 0x38),0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x30));
  }
  *(undefined1 *)(param_1 + 0x32) = 0;
  return;
}

