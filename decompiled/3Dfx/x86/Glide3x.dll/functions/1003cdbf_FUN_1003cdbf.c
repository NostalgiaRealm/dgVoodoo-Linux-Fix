/*
 * FUN_1003cdbf at 1003cdbf
 * char __fastcall FUN_1003cdbf(void * param_1)
 * Address ranges: 1003cdbf-1003cdfe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_1003cdbf(void *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = '\x01';
  EnterCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  iVar2 = FUN_1003cfb5(param_1,(uint *)&stack0x00000004);
  if (iVar2 != 0) {
    cVar1 = FUN_1003c772(iVar2,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  return cVar1;
}

