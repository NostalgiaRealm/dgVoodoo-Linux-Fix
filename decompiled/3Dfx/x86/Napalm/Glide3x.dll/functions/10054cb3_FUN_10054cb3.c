/*
 * FUN_10054cb3 at 10054cb3
 * int __stdcall FUN_10054cb3(undefined4 * param_1)
 * Address ranges: 10054cb3-10054cea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10054cb3(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 3;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = &PTR_FUN_1005b6ac;
    thunk_FUN_100560e6((LPVOID)param_1[2]);
    FUN_100560e6(param_1);
  }
  return iVar2 + -1;
}

