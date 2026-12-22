/*
 * FUN_10032d1e at 10032d1e
 * undefined __stdcall FUN_10032d1e(int param_1)
 * Address ranges: 10032d1e-10032d45
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032d1e(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1fc) == 0) {
    uVar1 = FUN_100571da(param_1,4,'\x01');
    *(uint *)(param_1 + 0x1fc) = uVar1;
  }
  return;
}

