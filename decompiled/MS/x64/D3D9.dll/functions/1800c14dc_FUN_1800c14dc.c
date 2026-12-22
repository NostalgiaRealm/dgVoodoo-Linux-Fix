/*
 * FUN_1800c14dc at 1800c14dc
 * undefined __fastcall FUN_1800c14dc(longlong * param_1)
 * Address ranges: 1800c14dc-1800c14fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c14dc(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0x9c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 + (int)param_1[0x13] == 0) {
    FUN_18001821c(param_1);
  }
  return;
}

