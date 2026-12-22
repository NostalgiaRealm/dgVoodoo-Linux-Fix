/*
 * FUN_10077d90 at 10077d90
 * undefined FUN_10077d90(void)
 * Address ranges: 10077d90-10077dc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10077d90(int param_1)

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

