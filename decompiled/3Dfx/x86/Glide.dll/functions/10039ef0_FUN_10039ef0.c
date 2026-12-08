/*
 * FUN_10039ef0 at 10039ef0
 * char __fastcall FUN_10039ef0(void * param_1)
 * Address ranges: 10039ef0-10039f2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_10039ef0(void *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = '\x01';
  EnterCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  iVar2 = FUN_1003a0e6(param_1,(uint *)&stack0x00000004);
  if (iVar2 != 0) {
    cVar1 = FUN_100398bc(iVar2,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  return cVar1;
}

