/*
 * FUN_1004f12e at 1004f12e
 * int __stdcall FUN_1004f12e(undefined4 * param_1)
 * Address ranges: 1004f12e-1004f165
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004f12e(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 3;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = &PTR_FUN_10055fb4;
    thunk_FUN_100503f6((LPVOID)param_1[2]);
    FUN_100503f6(param_1);
  }
  return iVar2 + -1;
}

