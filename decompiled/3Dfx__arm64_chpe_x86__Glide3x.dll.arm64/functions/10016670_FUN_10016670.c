/*
 * FUN_10016670 at 10016670
 * undefined FUN_10016670(void)
 * Address ranges: 10016670-100166af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10016670(int param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_10008210();
  if (((uVar1 & 1) == 0) && (*(char *)(param_1 + 0x38) != '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

