/*
 * FUN_1004ea44 at 1004ea44
 * int __stdcall FUN_1004ea44(undefined4 * param_1)
 * Address ranges: 1004ea44-1004ea7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004ea44(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 3;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = &PTR_FUN_10054fe4;
    thunk_FUN_1004fc76((LPVOID)param_1[2]);
    FUN_1004fc76(param_1);
  }
  return iVar2 + -1;
}

