/*
 * FUN_10078ed0 at 10078ed0
 * undefined FUN_10078ed0(void)
 * Address ranges: 10078ed0-10078f03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10078ed0(int param_1)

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

