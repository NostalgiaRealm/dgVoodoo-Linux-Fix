/*
 * FUN_10014828 at 10014828
 * undefined FUN_10014828(void)
 * Address ranges: 10014828-10014853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10014828(int param_1)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 0x151) == '\0') || (*(char *)(param_1 + 0x152) == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

