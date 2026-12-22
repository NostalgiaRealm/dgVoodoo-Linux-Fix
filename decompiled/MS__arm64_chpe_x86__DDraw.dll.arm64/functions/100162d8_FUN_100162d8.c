/*
 * FUN_100162d8 at 100162d8
 * undefined FUN_100162d8(void)
 * Address ranges: 100162d8-10016303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100162d8(int param_1)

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

