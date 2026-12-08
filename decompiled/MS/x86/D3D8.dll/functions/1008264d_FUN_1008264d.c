/*
 * FUN_1008264d at 1008264d
 * int __stdcall FUN_1008264d(int param_1)
 * Address ranges: 1008264d-10082693
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1008264d(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + -0xb4);
  piVar1 = (int *)(param_1 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (*(int *)(param_1 + 8) + iVar2 == 0) {
    FUN_100824e2((int *)(param_1 + -200));
  }
  if (iVar2 == 0) {
    if (iVar3 == 0) {
      iVar3 = 0x58e0;
    }
    FUN_1007b611(iVar3);
  }
  return iVar2;
}

