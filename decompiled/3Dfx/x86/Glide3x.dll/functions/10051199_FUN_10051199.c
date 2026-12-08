/*
 * FUN_10051199 at 10051199
 * int __stdcall FUN_10051199(int param_1)
 * Address ranges: 10051199-100511ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10051199(int param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

