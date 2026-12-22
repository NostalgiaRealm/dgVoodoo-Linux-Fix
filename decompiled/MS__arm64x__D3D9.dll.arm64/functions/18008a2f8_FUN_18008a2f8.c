/*
 * FUN_18008a2f8 at 18008a2f8
 * undefined FUN_18008a2f8(void)
 * Address ranges: 18008a2f8-18008a32b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18008a2f8(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x249) == '\0') {
    uVar1 = FUN_180087ba8();
    *(char *)(param_1 + 0x249) = (char)uVar1;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

