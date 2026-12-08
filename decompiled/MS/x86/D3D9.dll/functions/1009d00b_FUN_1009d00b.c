/*
 * FUN_1009d00b at 1009d00b
 * int __stdcall FUN_1009d00b(undefined4 * param_1)
 * Address ranges: 1009d00b-1009d03e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009d00b(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((param_1[2] + iVar2 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = &PTR_FUN_100d805c;
    FUN_100d019c(param_1);
  }
  return iVar2 + -1;
}

