/*
 * FUN_1800436fc at 1800436fc
 * char __fastcall FUN_1800436fc(longlong * param_1, ulonglong param_2)
 * Address ranges: 1800436fc-18004375c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800436fc(longlong *param_1,ulonglong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong local_res10;
  
  cVar1 = '\x01';
  local_res10 = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  plVar3 = param_1;
  lVar2 = FUN_18004381c(param_1,&local_res10);
  if (lVar2 != 0) {
    cVar1 = FUN_180042d34((longlong)plVar3,lVar2,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  return cVar1;
}

