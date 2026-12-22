/*
 * FUN_1009af68 at 1009af68
 * undefined FUN_1009af68(void)
 * Address ranges: 1009af68-1009af93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1009af68(int param_1)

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

