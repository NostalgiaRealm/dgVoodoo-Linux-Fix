/*
 * FUN_10037740 at 10037740
 * undefined FUN_10037740(void)
 * Address ranges: 10037740-10037773
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037740(int param_1)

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

