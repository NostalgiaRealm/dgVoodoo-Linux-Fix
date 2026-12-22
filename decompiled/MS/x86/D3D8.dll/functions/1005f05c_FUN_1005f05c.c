/*
 * FUN_1005f05c at 1005f05c
 * uint __stdcall FUN_1005f05c(int param_1)
 * Address ranges: 1005f05c-1005f089
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1005f05c(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = -(uint)(param_1 != 0) & param_1 - 0x88U;
  }
  else if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = param_1 - 0x88;
  }
  return uVar1;
}

