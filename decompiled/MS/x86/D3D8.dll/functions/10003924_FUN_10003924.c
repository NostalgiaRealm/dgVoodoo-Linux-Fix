/*
 * FUN_10003924 at 10003924
 * undefined __fastcall FUN_10003924(char * param_1)
 * Address ranges: 10003924-10003942
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10003924(char *param_1)

{
  if (*param_1 != '\0') {
    LeaveCriticalSection(DAT_100ba2e4);
    return;
  }
  DAT_100ba2e4[1].LockCount = 0;
  return;
}

