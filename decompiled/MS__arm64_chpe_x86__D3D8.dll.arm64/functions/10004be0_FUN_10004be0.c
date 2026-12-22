/*
 * FUN_10004be0 at 10004be0
 * undefined FUN_10004be0(void)
 * Address ranges: 10004be0-10004c13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_10004be0(int param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 == 2) {
    puVar1 = &DAT_10155180;
  }
  else {
    puVar1 = &DAT_101552c0 + *(int *)(param_1 + 8) * 0x134;
  }
  return puVar1;
}

