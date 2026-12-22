/*
 * FUN_1009e2b2 at 1009e2b2
 * int __stdcall FUN_1009e2b2(int param_1)
 * Address ranges: 1009e2b2-1009e2f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009e2b2(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + -100);
  piVar1 = (int *)(param_1 + 4);
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = iVar3 + -1;
  if (*(int *)(param_1 + 8) + iVar3 == 0) {
    FUN_1009e1d5((int *)(param_1 + -0x78));
  }
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      iVar2 = 0x66b4;
    }
    FUN_1009264f(iVar2);
  }
  return iVar3;
}

