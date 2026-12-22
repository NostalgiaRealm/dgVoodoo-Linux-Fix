/*
 * FUN_10109620 at 10109620
 * undefined FUN_10109620(void)
 * Address ranges: 10109620-1010967f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10109620(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(ushort *)(param_1 + 0x30) != 0) {
    do {
      FUN_10041240(*(undefined4 *)(param_1 + uVar1 * 4 + 0x38),0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x30));
  }
  *(undefined1 *)(param_1 + 0x32) = 0;
  return;
}

