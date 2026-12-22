/*
 * FUN_100c23cd at 100c23cd
 * char __thiscall FUN_100c23cd(void * this, undefined4 param_1, uint param_2)
 * Address ranges: 100c23cd-100c240d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_100c23cd(void *this,undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = '\x01';
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  iVar2 = FUN_100c26cc(this,&param_1);
  if (iVar2 != 0) {
    cVar1 = FUN_100c1a3f(iVar2,param_2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return cVar1;
}

