/*
 * FUN_10003f7d at 10003f7d
 * undefined __fastcall FUN_10003f7d(char * param_1)
 * Address ranges: 10003f7d-10003f9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10003f7d(char *param_1)

{
  if (*param_1 != '\0') {
    LeaveCriticalSection(DAT_100dfaa4);
    return;
  }
  DAT_100dfaa4[1].LockCount = 0;
  return;
}

