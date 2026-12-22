/*
 * FUN_100038ea at 100038ea
 * undefined __fastcall FUN_100038ea(char * param_1)
 * Address ranges: 100038ea-10003908
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100038ea(char *param_1)

{
  if (*param_1 != '\0') {
    LeaveCriticalSection(DAT_100bc2e4);
    return;
  }
  DAT_100bc2e4[1].LockCount = 0;
  return;
}

