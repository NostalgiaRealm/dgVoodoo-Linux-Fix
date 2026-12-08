/*
 * FUN_180003238 at 180003238
 * undefined FUN_180003238(void)
 * Address ranges: 180003238-180003263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_180003238(longlong param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 == 2) {
    puVar1 = &DAT_180248b80;
  }
  else {
    puVar1 = &DAT_180248d30 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0;
  }
  return puVar1;
}

