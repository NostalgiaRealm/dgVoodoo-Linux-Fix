/*
 * FUN_1800c2f90 at 1800c2f90
 * undefined __fastcall FUN_1800c2f90(longlong * param_1)
 * Address ranges: 1800c2f90-1800c2fb2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c2f90(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0x9c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 + (int)param_1[0x13] == 0) {
    FUN_1800181e0(param_1);
  }
  return;
}

