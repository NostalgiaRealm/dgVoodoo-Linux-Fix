/*
 * FUN_10081549 at 10081549
 * int __stdcall FUN_10081549(int param_1)
 * Address ranges: 10081549-10081589
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10081549(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + -0x20);
  piVar1 = (int *)(param_1 + 4);
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = iVar3 + -1;
  if (*(int *)(param_1 + 8) + iVar3 == 0) {
    FUN_1000db80((undefined4 *)(param_1 + -0x4c));
  }
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      iVar2 = 0x58e0;
    }
    FUN_1007ba7b(iVar2);
  }
  return iVar3;
}

