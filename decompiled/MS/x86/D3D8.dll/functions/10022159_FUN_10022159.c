/*
 * FUN_10022159 at 10022159
 * undefined __fastcall FUN_10022159(char * param_1)
 * Address ranges: 10022159-10022181
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10022159(char *param_1)

{
  LPCRITICAL_SECTION p_Var1;
  
  p_Var1 = DAT_100bc2e4;
  if (*param_1 == '\0') {
    DAT_100bc2e4[1].LockCount = 0;
  }
  else {
    LeaveCriticalSection(DAT_100bc2e4);
    p_Var1 = DAT_100bc2e4;
  }
  LOCK();
  p_Var1[1].RecursionCount = p_Var1[1].RecursionCount + -1;
  UNLOCK();
  return;
}

