/*
 * FUN_100919e6 at 100919e6
 * int __stdcall FUN_100919e6(int param_1)
 * Address ranges: 100919e6-10091a26
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100919e6(int param_1)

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
    FUN_100918c2((int *)(param_1 + -0x78));
  }
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      iVar2 = 0x66b4;
    }
    FUN_1009264f(iVar2);
  }
  return iVar3;
}

