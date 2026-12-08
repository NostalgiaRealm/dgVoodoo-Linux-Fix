/*
 * FUN_1002999f at 1002999f
 * undefined __fastcall FUN_1002999f(char * param_1)
 * Address ranges: 1002999f-100299c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002999f(char *param_1)

{
  LPCRITICAL_SECTION p_Var1;
  
  p_Var1 = DAT_100dfaa4;
  if (*param_1 == '\0') {
    DAT_100dfaa4[1].LockCount = 0;
  }
  else {
    LeaveCriticalSection(DAT_100dfaa4);
    p_Var1 = DAT_100dfaa4;
  }
  LOCK();
  p_Var1[1].RecursionCount = p_Var1[1].RecursionCount + -1;
  UNLOCK();
  return;
}

