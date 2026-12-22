/*
 * FUN_180105480 at 180105480
 * undefined FUN_180105480(void)
 * Address ranges: 180105480-1801054ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_180105480(longlong param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 == 2) {
    puVar1 = &DAT_18023f270;
  }
  else {
    puVar1 = &DAT_18023f420 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0;
  }
  return puVar1;
}

