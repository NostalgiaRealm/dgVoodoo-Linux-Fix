/*
 * FUN_180004368 at 180004368
 * undefined __fastcall FUN_180004368(undefined8 * param_1)
 * Address ranges: 180004368-1800043a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180004368(undefined8 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(param_1 + 0xd);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      FUN_1800043d8((longlong)param_1,'\0');
      FUN_180004048((longlong)param_1);
      FUN_180004128(param_1);
      FUN_18005c7e8(param_1);
    }
  }
  return;
}

