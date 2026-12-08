/*
 * FUN_1004f194 at 1004f194
 * undefined __stdcall FUN_1004f194(int param_1, int param_2)
 * Address ranges: 1004f194-1004f1c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f194(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x210 + param_2 * 4) == 0) {
    uVar1 = FUN_100a0839(param_1,4,'\x01');
    *(uint *)(param_1 + 0x210 + param_2 * 4) = uVar1;
  }
  return;
}

