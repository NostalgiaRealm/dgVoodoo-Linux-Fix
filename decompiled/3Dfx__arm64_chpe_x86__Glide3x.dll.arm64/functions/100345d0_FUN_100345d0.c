/*
 * FUN_100345d0 at 100345d0
 * undefined FUN_100345d0(void)
 * Address ranges: 100345d0-10034603
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100345d0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x20c) + 0x2c);
  if (*piVar1 != 0) {
    *piVar1 = 0;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x208) + 0x2c);
  if (*piVar1 != 0) {
    *piVar1 = 0;
  }
  return;
}

