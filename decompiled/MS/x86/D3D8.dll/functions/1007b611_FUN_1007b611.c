/*
 * FUN_1007b611 at 1007b611
 * int __stdcall FUN_1007b611(int param_1)
 * Address ranges: 1007b611-1007b648
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007b611(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*(int *)(param_1 + 8) + iVar2 + -1 == 0) {
    FUN_1007b236((int *)(param_1 + -0x58e0));
    FUN_1007b14e((undefined4 *)(param_1 + -0x58e0));
  }
  return iVar2 + -1;
}

