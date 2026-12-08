/*
 * FUN_10016970 at 10016970
 * undefined FUN_10016970(void)
 * Address ranges: 10016970-100169af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10016970(int param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_10009910();
  if (((uVar1 & 1) == 0) && (*(char *)(param_1 + 0x38) != '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

