/*
 * FUN_1009ff8e at 1009ff8e
 * char __thiscall FUN_1009ff8e(void * this, undefined4 param_1, uint param_2)
 * Address ranges: 1009ff8e-1009ffce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1009ff8e(void *this,undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = '\x01';
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  iVar2 = FUN_100a028d(this,&param_1);
  if (iVar2 != 0) {
    cVar1 = FUN_1009f600(iVar2,param_2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return cVar1;
}

