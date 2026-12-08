/*
 * FUN_180043ba4 at 180043ba4
 * char __fastcall FUN_180043ba4(longlong * param_1, ulonglong param_2)
 * Address ranges: 180043ba4-180043c04
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180043ba4(longlong *param_1,ulonglong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong local_res10;
  
  cVar1 = '\x01';
  local_res10 = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  plVar3 = param_1;
  lVar2 = FUN_180043cc4(param_1,&local_res10);
  if (lVar2 != 0) {
    cVar1 = FUN_1800431dc((longlong)plVar3,lVar2,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  return cVar1;
}

