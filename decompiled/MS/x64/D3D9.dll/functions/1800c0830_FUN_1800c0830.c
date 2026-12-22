/*
 * FUN_1800c0830 at 1800c0830
 * int __fastcall FUN_1800c0830(undefined8 * param_1)
 * Address ranges: 1800c0830-1800c0879
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c0830(undefined8 *param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = param_1[0x31];
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0x144);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = iVar3 + -1;
  if (*(int *)(param_1 + 0x29) + iVar3 == 0) {
    FUN_1800c0760(param_1);
  }
  if (iVar3 == 0) {
    FUN_1800afb7c(lVar2 + 0x6838);
  }
  return iVar3;
}

