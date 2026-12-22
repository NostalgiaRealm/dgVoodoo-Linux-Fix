/*
 * FUN_10003f38 at 10003f38
 * undefined __fastcall FUN_10003f38(char * param_1)
 * Address ranges: 10003f38-10003f56
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10003f38(char *param_1)

{
  if (*param_1 != '\0') {
    LeaveCriticalSection(DAT_100e0aa4);
    return;
  }
  DAT_100e0aa4[1].LockCount = 0;
  return;
}

