/*
 * FUN_10061523 at 10061523
 * undefined __stdcall FUN_10061523(int param_1)
 * Address ranges: 10061523-1006154b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10061523(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x2fc) == 0) {
    uVar1 = FUN_100c3164(param_1,4,'\x01');
    *(uint *)(param_1 + 0x2fc) = uVar1;
  }
  return;
}

