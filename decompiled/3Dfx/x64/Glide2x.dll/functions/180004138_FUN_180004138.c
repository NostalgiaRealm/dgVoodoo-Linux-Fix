/*
 * FUN_180004138 at 180004138
 * undefined __fastcall FUN_180004138(undefined8 * param_1)
 * Address ranges: 180004138-180004174
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180004138(undefined8 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(param_1 + 0xd);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      FUN_1800041a8((longlong)param_1,'\0');
      FUN_180003e18((longlong)param_1);
      FUN_180003ef8(param_1);
      FUN_18005c338(param_1);
    }
  }
  return;
}

