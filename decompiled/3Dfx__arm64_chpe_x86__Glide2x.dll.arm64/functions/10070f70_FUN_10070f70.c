/*
 * FUN_10070f70 at 10070f70
 * undefined FUN_10070f70(void)
 * Address ranges: 10070f70-10070fa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10070f70(int param_1)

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

