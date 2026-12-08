/*
 * FUN_100050a0 at 100050a0
 * undefined FUN_100050a0(void)
 * Address ranges: 100050a0-100050d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_100050a0(int param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 == 2) {
    puVar1 = &DAT_1016e180;
  }
  else {
    puVar1 = &DAT_1016e310 + *(int *)(param_1 + 8) * 400;
  }
  return puVar1;
}

