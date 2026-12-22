/*
 * FUN_18019dcf0 at 18019dcf0
 * undefined FUN_18019dcf0(void)
 * Address ranges: 18019dcf0-18019dd23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18019dcf0(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x249) == '\0') {
    uVar1 = FUN_18019b4a8();
    *(char *)(param_1 + 0x249) = (char)uVar1;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

