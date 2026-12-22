/*
 * FUN_1001a360 at 1001a360
 * undefined FUN_1001a360(void)
 * Address ranges: 1001a360-1001a39f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001a360(int param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_1000c550();
  if (((uVar1 & 1) == 0) && (*(char *)(param_1 + 0x38) != '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

