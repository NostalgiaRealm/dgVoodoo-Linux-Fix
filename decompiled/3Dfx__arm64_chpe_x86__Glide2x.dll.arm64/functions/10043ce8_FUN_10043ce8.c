/*
 * FUN_10043ce8 at 10043ce8
 * undefined FUN_10043ce8(void)
 * Address ranges: 10043ce8-10043d1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043ce8(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x58) + 0x2c);
  if (*piVar1 != 0) {
    *piVar1 = 0;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x54) + 0x2c);
  if (*piVar1 != 0) {
    *piVar1 = 0;
  }
  return;
}

