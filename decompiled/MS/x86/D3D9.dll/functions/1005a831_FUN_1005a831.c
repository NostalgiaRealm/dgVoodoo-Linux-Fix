/*
 * FUN_1005a831 at 1005a831
 * undefined __stdcall FUN_1005a831(int param_1)
 * Address ranges: 1005a831-1005a858
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005a831(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x20c) == 0) {
    uVar1 = FUN_100c3164(param_1,4,'\x01');
    *(uint *)(param_1 + 0x20c) = uVar1;
  }
  return;
}

