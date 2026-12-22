/*
 * FUN_10029dd0 at 10029dd0
 * undefined FUN_10029dd0(void)
 * Address ranges: 10029dd0-10029def
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10029dd0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x1bd) == '\0') {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x1b4);
  }
  return uVar1;
}

