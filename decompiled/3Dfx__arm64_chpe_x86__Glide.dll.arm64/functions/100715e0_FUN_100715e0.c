/*
 * FUN_100715e0 at 100715e0
 * undefined FUN_100715e0(void)
 * Address ranges: 100715e0-10071603
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100715e0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x3a4) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x254);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

