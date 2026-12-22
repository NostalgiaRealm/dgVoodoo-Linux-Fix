/*
 * FUN_1002931f at 1002931f
 * int __stdcall FUN_1002931f(undefined4 * param_1)
 * Address ranges: 1002931f-1002935a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1002931f(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 2;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    FUN_1002529f((void *)param_1[3],(int)param_1);
    if (param_1 != (undefined4 *)0x0) {
      FUN_10029276(param_1);
      FUN_10061061(param_1);
    }
  }
  return iVar2 + -1;
}

