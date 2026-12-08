/*
 * FUN_1000af70 at 1000af70
 * undefined FUN_1000af70(void)
 * Address ranges: 1000af70-1000afa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1000af70(uint param_1)

{
  undefined1 uVar1;
  
  if (param_1 == 0xff) {
    param_1 = 0x1b;
  }
  if (param_1 < 0x1c) {
    uVar1 = *(undefined1 *)(param_1 + 0x1009fdf8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

