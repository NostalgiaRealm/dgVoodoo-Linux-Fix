/*
 * FUN_1009da23 at 1009da23
 * int __stdcall FUN_1009da23(int param_1)
 * Address ranges: 1009da23-1009da38
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009da23(int param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0xe4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

