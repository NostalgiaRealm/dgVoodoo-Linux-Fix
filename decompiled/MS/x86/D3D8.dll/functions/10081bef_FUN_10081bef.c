/*
 * FUN_10081bef at 10081bef
 * int __stdcall FUN_10081bef(int param_1)
 * Address ranges: 10081bef-10081c2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10081bef(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + -100);
  piVar1 = (int *)(param_1 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (*(int *)(param_1 + 8) + iVar2 == 0) {
    FUN_10081b14((int *)(param_1 + -0x78));
  }
  if (iVar2 == 0) {
    if (iVar3 == 0) {
      iVar3 = 0x58e0;
    }
    FUN_1007b611(iVar3);
  }
  return iVar2;
}

