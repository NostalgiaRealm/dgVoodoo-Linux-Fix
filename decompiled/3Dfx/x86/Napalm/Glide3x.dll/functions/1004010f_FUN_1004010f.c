/*
 * FUN_1004010f at 1004010f
 * char __fastcall FUN_1004010f(void * param_1)
 * Address ranges: 1004010f-1004014e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_1004010f(void *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = '\x01';
  EnterCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  iVar2 = FUN_10040305(param_1,(uint *)&stack0x00000004);
  if (iVar2 != 0) {
    cVar1 = FUN_1003fac2(iVar2,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  return cVar1;
}

