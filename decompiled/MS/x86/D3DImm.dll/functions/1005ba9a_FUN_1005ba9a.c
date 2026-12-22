/*
 * FUN_1005ba9a at 1005ba9a
 * int __stdcall FUN_1005ba9a(undefined4 * param_1)
 * Address ranges: 1005ba9a-1005bad1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005ba9a(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 3;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = &PTR_FUN_10060fc4;
    thunk_FUN_1005cb9c((LPVOID)param_1[2]);
    FUN_1005cb9c(param_1);
  }
  return iVar2 + -1;
}

