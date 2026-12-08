/*
 * FUN_10082197 at 10082197
 * undefined __stdcall FUN_10082197(int param_1)
 * Address ranges: 10082197-100821d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10082197(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 4);
  if (*piVar1 != 0) {
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*(int *)(param_1 + 8) + iVar2 + -1 == 0) {
      FUN_10082037((undefined4 *)(param_1 + -0x94));
    }
    FUN_1008264d(*(int *)(param_1 + -0x34) + 200);
  }
  return;
}

