/*
 * FUN_100507e8 at 100507e8
 * char __thiscall FUN_100507e8(void * this, undefined4 param_1, uint param_2)
 * Address ranges: 100507e8-10050828
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_100507e8(void *this,undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = '\x01';
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  iVar2 = FUN_10050aa9(this,&param_1);
  if (iVar2 != 0) {
    cVar1 = FUN_1004ffb8(iVar2,param_2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return cVar1;
}

