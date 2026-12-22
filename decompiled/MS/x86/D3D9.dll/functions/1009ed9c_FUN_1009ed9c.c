/*
 * FUN_1009ed9c at 1009ed9c
 * int __stdcall FUN_1009ed9c(int param_1)
 * Address ranges: 1009ed9c-1009eddc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009ed9c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 4);
  if (*piVar1 != 0) {
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*(int *)(param_1 + 8) + iVar2 + -1 == 0) {
      FUN_1009ec3b((undefined4 *)(param_1 + -0x90));
    }
    iVar2 = FUN_1009f258(*(int *)(param_1 + -0x30) + 200);
  }
  return iVar2;
}

