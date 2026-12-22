/*
 * FUN_1800c1054 at 1800c1054
 * undefined __fastcall FUN_1800c1054(longlong * param_1)
 * Address ranges: 1800c1054-1800c1076
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c1054(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0xa4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 + (int)param_1[0x14] == 0) {
    FUN_1800c1078(param_1);
  }
  return;
}

