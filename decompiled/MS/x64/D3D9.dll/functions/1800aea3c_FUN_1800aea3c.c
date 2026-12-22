/*
 * FUN_1800aea3c at 1800aea3c
 * undefined __fastcall FUN_1800aea3c(longlong * param_1)
 * Address ranges: 1800aea3c-1800aea5e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aea3c(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0xa4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 + (int)param_1[0x14] == 0) {
    FUN_1800aea60(param_1);
  }
  return;
}

