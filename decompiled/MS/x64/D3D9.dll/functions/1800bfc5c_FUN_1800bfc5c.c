/*
 * FUN_1800bfc5c at 1800bfc5c
 * undefined __fastcall FUN_1800bfc5c(undefined8 * param_1)
 * Address ranges: 1800bfc5c-1800bfc7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800bfc5c(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0xac);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 + *(int *)(param_1 + 0x15) == 0) {
    FUN_1800bfc80(param_1);
  }
  return;
}

