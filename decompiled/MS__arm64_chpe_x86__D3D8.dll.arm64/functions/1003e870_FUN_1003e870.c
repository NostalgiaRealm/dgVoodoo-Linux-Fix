/*
 * FUN_1003e870 at 1003e870
 * undefined FUN_1003e870(void)
 * Address ranges: 1003e870-1003e88f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e870(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xda44) != 0xa000) {
    uVar1 = param_2;
  }
  *(undefined1 *)(param_1 + 0x80) = uVar1;
  return;
}

