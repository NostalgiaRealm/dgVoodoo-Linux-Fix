/*
 * FUN_1004b7df at 1004b7df
 * undefined __stdcall FUN_1004b7df(int param_1)
 * Address ranges: 1004b7df-1004b806
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004b7df(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1fc) == 0) {
    uVar1 = FUN_100a0839(param_1,4,'\x01');
    *(uint *)(param_1 + 0x1fc) = uVar1;
  }
  return;
}

