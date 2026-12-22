/*
 * FUN_10051965 at 10051965
 * int __stdcall FUN_10051965(undefined4 * param_1)
 * Address ranges: 10051965-1005199c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10051965(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 3;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = &PTR_FUN_100581fc;
    thunk_FUN_10052d96((LPVOID)param_1[2]);
    FUN_10052d96(param_1);
  }
  return iVar2 + -1;
}

