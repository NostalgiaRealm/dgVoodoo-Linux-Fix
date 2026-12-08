/*
 * FUN_100360d5 at 100360d5
 * undefined4 __stdcall FUN_100360d5(int param_1)
 * Address ranges: 100360d5-100360eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100360d5(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)(param_1 + 4) + 0x1dc);
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return 0;
}

