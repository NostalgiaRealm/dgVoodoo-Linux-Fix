/*
 * FUN_1800f6298 at 1800f6298
 * undefined __fastcall FUN_1800f6298(undefined8 * param_1)
 * Address ranges: 1800f6298-1800f62d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f6298(undefined8 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(param_1 + 0xd);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      FUN_1800f655c((longlong)param_1,'\0');
      FUN_1800f5f70((longlong)param_1);
      FUN_1800f61ac(param_1);
      FUN_1800f9cf0(param_1);
    }
  }
  return;
}

