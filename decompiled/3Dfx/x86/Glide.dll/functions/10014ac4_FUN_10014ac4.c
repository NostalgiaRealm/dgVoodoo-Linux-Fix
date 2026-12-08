/*
 * FUN_10014ac4 at 10014ac4
 * undefined __thiscall FUN_10014ac4(void * this, int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 10014ac4-10014af0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10014ac4(void *this,int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    FUN_10014af1(this,param_1,param_2,param_3,0,0xff);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

