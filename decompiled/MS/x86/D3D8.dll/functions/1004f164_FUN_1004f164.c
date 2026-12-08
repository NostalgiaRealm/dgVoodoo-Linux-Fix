/*
 * FUN_1004f164 at 1004f164
 * undefined __stdcall FUN_1004f164(int param_1, int param_2)
 * Address ranges: 1004f164-1004f193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f164(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1f8 + param_2 * 4) == 0) {
    uVar1 = FUN_100a0839(param_1,4,'\x01');
    *(uint *)(param_1 + 0x1f8 + param_2 * 4) = uVar1;
  }
  return;
}

