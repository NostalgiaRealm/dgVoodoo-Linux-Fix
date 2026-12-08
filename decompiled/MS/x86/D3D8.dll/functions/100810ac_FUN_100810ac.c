/*
 * FUN_100810ac at 100810ac
 * int __stdcall FUN_100810ac(int param_1)
 * Address ranges: 100810ac-100810ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100810ac(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + -0x20);
  piVar1 = (int *)(param_1 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (*(int *)(param_1 + 8) + iVar2 == 0) {
    FUN_1000db99((undefined4 *)(param_1 + -0x4c));
  }
  if (iVar2 == 0) {
    if (iVar3 == 0) {
      iVar3 = 0x58e0;
    }
    FUN_1007b611(iVar3);
  }
  return iVar2;
}

