/*
 * FUN_1007ba7b at 1007ba7b
 * int __stdcall FUN_1007ba7b(int param_1)
 * Address ranges: 1007ba7b-1007bab2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007ba7b(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*(int *)(param_1 + 8) + iVar2 + -1 == 0) {
    FUN_1007b6b0((int *)(param_1 + -0x58e0));
    FUN_1007b5c8((undefined4 *)(param_1 + -0x58e0));
  }
  return iVar2 + -1;
}

