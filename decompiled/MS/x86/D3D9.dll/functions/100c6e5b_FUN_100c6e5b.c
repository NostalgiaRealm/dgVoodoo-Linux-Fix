/*
 * FUN_100c6e5b at 100c6e5b
 * int __stdcall FUN_100c6e5b(undefined4 * param_1)
 * Address ranges: 100c6e5b-100c6e92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c6e5b(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 3;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = &PTR_FUN_100da620;
    thunk_FUN_100d0aac((LPVOID)param_1[2]);
    FUN_100d0aac(param_1);
  }
  return iVar2 + -1;
}

