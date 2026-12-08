/*
 * FUN_1800afae8 at 1800afae8
 * undefined __fastcall FUN_1800afae8(longlong * param_1)
 * Address ranges: 1800afae8-1800afb0a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800afae8(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0xa4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 + (int)param_1[0x14] == 0) {
    FUN_1800afb0c(param_1);
  }
  return;
}

