/*
 * FUN_1004c324 at 1004c324
 * undefined __stdcall FUN_1004c324(int param_1)
 * Address ranges: 1004c324-1004c34b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c324(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1fc) == 0) {
    uVar1 = FUN_100a1397(param_1,4,'\x01');
    *(uint *)(param_1 + 0x1fc) = uVar1;
  }
  return;
}

