/*
 * FUN_10019730 at 10019730
 * undefined FUN_10019730(void)
 * Address ranges: 10019730-1001974f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019730(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x1dd0) != 0xa000) {
    uVar1 = param_2;
  }
  *(undefined1 *)(param_1 + 0x78) = uVar1;
  return;
}

