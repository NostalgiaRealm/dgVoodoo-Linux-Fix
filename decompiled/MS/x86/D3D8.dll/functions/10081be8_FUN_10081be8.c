/*
 * FUN_10081be8 at 10081be8
 * int __stdcall FUN_10081be8(undefined4 * param_1)
 * Address ranges: 10081be8-10081c27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10081be8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[0x3f];
  piVar1 = param_1 + 0x3c;
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = iVar3 + -1;
  if (param_1[0x3d] + iVar3 == 0) {
    FUN_10081ae6(param_1);
  }
  if (iVar3 == 0) {
    FUN_1007ba7b(iVar2 + 0x58e0);
  }
  return iVar3;
}

