/*
 * FUN_10049c63 at 10049c63
 * undefined __fastcall FUN_10049c63(LPCRITICAL_SECTION param_1)
 * Address ranges: 10049c63-10049cb4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10049c63(LPCRITICAL_SECTION param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  
  EnterCriticalSection(param_1);
  for (p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)0x0; p_Var1 < param_1[2].DebugInfo;
      p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var1->Type + 1)) {
    FUN_10049e35((undefined4 *)(param_1[1].SpinCount + 0x10 + (int)p_Var1 * 0x38));
  }
  thunk_FUN_10052d96(param_1[1].LockSemaphore);
  param_1[1].LockSemaphore = (HANDLE)0x0;
  param_1[1].SpinCount = 0;
  param_1[2].LockCount = 0;
  param_1[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  LeaveCriticalSection(param_1);
  DeleteCriticalSection(param_1);
  return;
}

