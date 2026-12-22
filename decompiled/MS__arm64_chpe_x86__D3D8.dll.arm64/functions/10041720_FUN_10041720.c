/*
 * FUN_10041720 at 10041720
 * undefined FUN_10041720(void)
 * Address ranges: 10041720-1004173f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041720(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xda44) != 0xa000) {
    uVar1 = param_2;
  }
  *(undefined1 *)(param_1 + 0x80) = uVar1;
  return;
}

