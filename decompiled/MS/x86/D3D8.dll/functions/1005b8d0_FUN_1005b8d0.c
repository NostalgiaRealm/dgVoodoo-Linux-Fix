/*
 * FUN_1005b8d0 at 1005b8d0
 * undefined __stdcall FUN_1005b8d0(int param_1, int param_2)
 * Address ranges: 1005b8d0-1005b900
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005b8d0(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 300 + param_2 * 4) == 0) {
    uVar1 = FUN_100a1397(param_1 + 0x18,4,'\x01');
    *(uint *)(param_1 + 300 + param_2 * 4) = uVar1;
  }
  return;
}

