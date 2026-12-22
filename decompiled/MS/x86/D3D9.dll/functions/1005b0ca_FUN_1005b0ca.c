/*
 * FUN_1005b0ca at 1005b0ca
 * undefined __stdcall FUN_1005b0ca(int param_1)
 * Address ranges: 1005b0ca-1005b0f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005b0ca(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x20c) == 0) {
    uVar1 = FUN_100c3a43(param_1,4,'\x01');
    *(uint *)(param_1 + 0x20c) = uVar1;
  }
  return;
}

