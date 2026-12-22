/*
 * FUN_10019b40 at 10019b40
 * undefined FUN_10019b40(void)
 * Address ranges: 10019b40-10019b7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10019b40(int param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_1000a7a0();
  if (((uVar1 & 1) == 0) && (*(char *)(param_1 + 0x38) != '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

