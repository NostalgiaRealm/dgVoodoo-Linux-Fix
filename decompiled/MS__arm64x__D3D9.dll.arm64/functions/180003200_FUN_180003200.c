/*
 * FUN_180003200 at 180003200
 * undefined FUN_180003200(void)
 * Address ranges: 180003200-18000322b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_180003200(longlong param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 == 2) {
    puVar1 = &DAT_180241b80;
  }
  else {
    puVar1 = &DAT_180241d30 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0;
  }
  return puVar1;
}

