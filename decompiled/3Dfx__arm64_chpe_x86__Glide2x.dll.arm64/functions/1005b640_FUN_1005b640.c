/*
 * FUN_1005b640 at 1005b640
 * undefined FUN_1005b640(void)
 * Address ranges: 1005b640-1005b657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005b640(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (*(int *)(param_1 + 0x3ac) == 0xc000) {
    uVar1 = 6;
  }
  return uVar1;
}

