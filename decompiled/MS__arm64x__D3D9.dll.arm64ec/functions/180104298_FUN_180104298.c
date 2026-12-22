/*
 * FUN_180104298 at 180104298
 * undefined FUN_180104298(void)
 * Address ranges: 180104298-1801042cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180104298(int param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  do {
    if (param_1 == (&DAT_1802228c0)[uVar2]) {
      return 1;
    }
    uVar1 = (int)uVar2 + 1;
    uVar2 = (ulonglong)uVar1;
  } while (uVar1 < 0x43);
  return 0;
}

