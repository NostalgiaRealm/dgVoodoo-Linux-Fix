/*
 * FUN_10005690 at 10005690
 * undefined FUN_10005690(void)
 * Address ranges: 10005690-100056c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_10005690(int param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 == 2) {
    puVar1 = &DAT_10192180;
  }
  else {
    puVar1 = &DAT_10192310 + *(int *)(param_1 + 8) * 400;
  }
  return puVar1;
}

