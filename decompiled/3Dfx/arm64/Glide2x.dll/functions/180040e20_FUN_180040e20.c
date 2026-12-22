/*
 * FUN_180040e20 at 180040e20
 * undefined __cdecl FUN_180040e20(uint * param_1)
 * Address ranges: 180040e20-180040e67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180040e20(uint *param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_1800608e0(param_1,1,0);
  iVar1 = (int)uVar2;
  while (iVar1 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    uVar2 = FUN_1800608e0(param_1,1,0);
    iVar1 = (int)uVar2;
  }
  return;
}

