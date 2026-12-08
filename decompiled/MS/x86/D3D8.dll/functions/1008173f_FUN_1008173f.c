/*
 * FUN_1008173f at 1008173f
 * int __stdcall FUN_1008173f(undefined4 * param_1)
 * Address ranges: 1008173f-1008177e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1008173f(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[0x3b];
  piVar1 = param_1 + 0x38;
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = iVar3 + -1;
  if (param_1[0x39] + iVar3 == 0) {
    FUN_1008163f(param_1);
  }
  if (iVar3 == 0) {
    FUN_1007b611(iVar2 + 0x58e0);
  }
  return iVar3;
}

