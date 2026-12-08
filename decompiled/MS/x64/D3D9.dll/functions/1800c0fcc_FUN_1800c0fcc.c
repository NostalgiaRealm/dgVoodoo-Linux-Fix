/*
 * FUN_1800c0fcc at 1800c0fcc
 * int __fastcall FUN_1800c0fcc(undefined8 * param_1)
 * Address ranges: 1800c0fcc-1800c0fff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c0fcc(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 1);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*(int *)((longlong)param_1 + 0xc) + iVar2 + -1 == 0) {
    *param_1 = &PTR_FUN_1801058f8;
    FUN_1800fc3d0(param_1);
  }
  return iVar2 + -1;
}

