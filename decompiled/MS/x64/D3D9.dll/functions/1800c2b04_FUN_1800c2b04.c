/*
 * FUN_1800c2b04 at 1800c2b04
 * undefined __fastcall FUN_1800c2b04(longlong * param_1)
 * Address ranges: 1800c2b04-1800c2b26
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c2b04(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0xa4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 + (int)param_1[0x14] == 0) {
    FUN_1800c2b28(param_1);
  }
  return;
}

