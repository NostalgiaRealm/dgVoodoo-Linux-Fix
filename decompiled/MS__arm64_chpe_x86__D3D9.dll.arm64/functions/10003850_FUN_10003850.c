/*
 * FUN_10003850 at 10003850
 * undefined FUN_10003850(void)
 * Address ranges: 10003850-10003887
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10003850(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_10161640)[uVar1]) {
      return 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x43);
  return 0;
}

