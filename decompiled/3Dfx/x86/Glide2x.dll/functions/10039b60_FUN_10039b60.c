/*
 * FUN_10039b60 at 10039b60
 * char __fastcall FUN_10039b60(void * param_1)
 * Address ranges: 10039b60-10039b9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_10039b60(void *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = '\x01';
  EnterCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  iVar2 = FUN_10039d56(param_1,(uint *)&stack0x00000004);
  if (iVar2 != 0) {
    cVar1 = FUN_1003952c(iVar2,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  return cVar1;
}

