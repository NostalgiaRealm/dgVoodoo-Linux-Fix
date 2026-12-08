/*
 * FUN_100311f8 at 100311f8
 * undefined FUN_100311f8(void)
 * Address ranges: 100311f8-1003122b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100311f8(int param_1)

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

