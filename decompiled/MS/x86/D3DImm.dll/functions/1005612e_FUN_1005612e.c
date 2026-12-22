/*
 * FUN_1005612e at 1005612e
 * char __fastcall FUN_1005612e(void * param_1)
 * Address ranges: 1005612e-1005616d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_1005612e(void *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = '\x01';
  EnterCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  iVar2 = FUN_100562f0(param_1,(uint *)&stack0x00000004);
  if (iVar2 != 0) {
    cVar1 = FUN_10055983(iVar2,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  return cVar1;
}

