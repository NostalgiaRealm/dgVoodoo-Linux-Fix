/*
 * FUN_1003ef88 at 1003ef88
 * undefined FUN_1003ef88(void)
 * Address ranges: 1003ef88-1003efbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ef88(int param_1)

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

