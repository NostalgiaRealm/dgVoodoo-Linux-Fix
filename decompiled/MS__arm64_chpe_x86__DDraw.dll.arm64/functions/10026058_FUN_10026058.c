/*
 * FUN_10026058 at 10026058
 * undefined FUN_10026058(void)
 * Address ranges: 10026058-10026083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10026058(int param_1)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 0x1bd) == '\0') || (*(char *)(param_1 + 0x1be) == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

