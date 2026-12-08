/*
 * FUN_100c65ed at 100c65ed
 * int __stdcall FUN_100c65ed(undefined4 * param_1)
 * Address ranges: 100c65ed-100c6624
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c65ed(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 3;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = &PTR_FUN_100da188;
    thunk_FUN_100d019c((LPVOID)param_1[2]);
    FUN_100d019c(param_1);
  }
  return iVar2 + -1;
}

