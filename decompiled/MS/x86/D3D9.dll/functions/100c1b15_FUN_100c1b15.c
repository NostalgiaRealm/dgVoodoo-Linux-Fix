/*
 * FUN_100c1b15 at 100c1b15
 * char __thiscall FUN_100c1b15(void * this, undefined4 param_1, uint param_2)
 * Address ranges: 100c1b15-100c1b55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_100c1b15(void *this,undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = '\x01';
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  iVar2 = FUN_100c1e15(this,&param_1);
  if (iVar2 != 0) {
    cVar1 = FUN_100c11ae(iVar2,param_2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return cVar1;
}

