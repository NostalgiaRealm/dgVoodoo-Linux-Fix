/*
 * FUN_1800c05b8 at 1800c05b8
 * undefined __fastcall FUN_1800c05b8(undefined8 * param_1)
 * Address ranges: 1800c05b8-1800c05da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c05b8(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0x84);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 + *(int *)(param_1 + 0x10) == 0) {
    FUN_1800142d8(param_1);
  }
  return;
}

