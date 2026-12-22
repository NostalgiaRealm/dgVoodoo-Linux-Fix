/*
 * FUN_180003fa0 at 180003fa0
 * undefined __fastcall FUN_180003fa0(undefined8 * param_1)
 * Address ranges: 180003fa0-180003fdc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180003fa0(undefined8 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(param_1 + 0xd);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      FUN_180004010((longlong)param_1,'\0');
      FUN_180003c78((longlong)param_1);
      FUN_180003eb4(param_1);
      FUN_18005f508(param_1);
    }
  }
  return;
}

