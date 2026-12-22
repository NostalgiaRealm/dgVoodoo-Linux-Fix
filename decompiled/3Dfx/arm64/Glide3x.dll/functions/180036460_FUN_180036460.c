/*
 * FUN_180036460 at 180036460
 * undefined __cdecl FUN_180036460(uint * param_1)
 * Address ranges: 180036460-1800364a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036460(uint *param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_180063e60(param_1,1,0);
  iVar1 = (int)uVar2;
  while (iVar1 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    uVar2 = FUN_180063e60(param_1,1,0);
    iVar1 = (int)uVar2;
  }
  return;
}

