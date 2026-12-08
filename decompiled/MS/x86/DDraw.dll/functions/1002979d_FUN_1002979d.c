/*
 * FUN_1002979d at 1002979d
 * int __stdcall FUN_1002979d(undefined4 * param_1)
 * Address ranges: 1002979d-100297d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1002979d(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 2;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    FUN_10025a46((void *)param_1[3],(int)param_1);
    FUN_100296f4(param_1);
    FUN_10060ef1(param_1);
  }
  return iVar2 + -1;
}

