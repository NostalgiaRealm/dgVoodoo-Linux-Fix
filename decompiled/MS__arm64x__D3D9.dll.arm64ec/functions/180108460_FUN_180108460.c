/*
 * FUN_180108460 at 180108460
 * undefined FUN_180108460(void)
 * Address ranges: 180108460-18010848b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_180108460(longlong param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 == 2) {
    puVar1 = &DAT_180246270;
  }
  else {
    puVar1 = &DAT_180246420 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0;
  }
  return puVar1;
}

