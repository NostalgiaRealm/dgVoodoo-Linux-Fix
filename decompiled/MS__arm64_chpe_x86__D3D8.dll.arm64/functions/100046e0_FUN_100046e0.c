/*
 * FUN_100046e0 at 100046e0
 * undefined FUN_100046e0(void)
 * Address ranges: 100046e0-10004713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_100046e0(int param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 == 2) {
    puVar1 = &DAT_10135180;
  }
  else {
    puVar1 = &DAT_101352c0 + *(int *)(param_1 + 8) * 0x134;
  }
  return puVar1;
}

