/*
 * FUN_10014d2e at 10014d2e
 * undefined __thiscall FUN_10014d2e(void * this, int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 10014d2e-10014d5a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10014d2e(void *this,int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    FUN_10014d5b(this,param_1,param_2,param_3,0,0xff);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

