/*
 * FUN_10032a07 at 10032a07
 * undefined __stdcall FUN_10032a07(int param_1)
 * Address ranges: 10032a07-10032a2e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032a07(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1fc) == 0) {
    uVar1 = FUN_10057015(param_1,4,'\x01');
    *(uint *)(param_1 + 0x1fc) = uVar1;
  }
  return;
}

