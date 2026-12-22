/*
 * FUN_1009d019 at 1009d019
 * int __stdcall FUN_1009d019(undefined4 * param_1)
 * Address ranges: 1009d019-1009d04c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009d019(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((param_1[2] + iVar2 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = &PTR_FUN_100d850c;
    FUN_100d0aac(param_1);
  }
  return iVar2 + -1;
}

