/*
 * FUN_100820ad at 100820ad
 * int __stdcall FUN_100820ad(int param_1)
 * Address ranges: 100820ad-100820ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100820ad(int param_1)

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
    FUN_10081fd0((int *)(param_1 + -0x78));
  }
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      iVar2 = 0x58e0;
    }
    FUN_1007ba7b(iVar2);
  }
  return iVar3;
}

