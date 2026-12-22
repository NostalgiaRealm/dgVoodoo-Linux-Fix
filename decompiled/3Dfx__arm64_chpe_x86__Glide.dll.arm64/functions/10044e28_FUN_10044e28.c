/*
 * FUN_10044e28 at 10044e28
 * undefined FUN_10044e28(void)
 * Address ranges: 10044e28-10044e5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044e28(int param_1)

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

