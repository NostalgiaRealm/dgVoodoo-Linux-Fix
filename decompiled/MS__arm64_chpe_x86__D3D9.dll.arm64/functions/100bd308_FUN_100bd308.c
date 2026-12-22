/*
 * FUN_100bd308 at 100bd308
 * undefined FUN_100bd308(void)
 * Address ranges: 100bd308-100bd333
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100bd308(int param_1)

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

