/*
 * FUN_180042aa0 at 180042aa0
 * undefined __cdecl FUN_180042aa0(uint * param_1)
 * Address ranges: 180042aa0-180042ae7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180042aa0(uint *param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_180060930(param_1,1,0);
  iVar1 = (int)uVar2;
  while (iVar1 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    uVar2 = FUN_180060930(param_1,1,0);
    iVar1 = (int)uVar2;
  }
  return;
}

