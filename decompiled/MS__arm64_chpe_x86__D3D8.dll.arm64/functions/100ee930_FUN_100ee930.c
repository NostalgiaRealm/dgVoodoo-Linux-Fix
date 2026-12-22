/*
 * FUN_100ee930 at 100ee930
 * undefined FUN_100ee930(void)
 * Address ranges: 100ee930-100ee963
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100ee930(int param_1)

{
  undefined8 uVar1;
  
  if ((*(int *)(*(int *)(param_1 + 8) + 0x2ac) == 0) ||
     (*(int *)(*(int *)(param_1 + 8) + 0x2b0) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

