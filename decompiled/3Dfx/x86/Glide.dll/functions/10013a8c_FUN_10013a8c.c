/*
 * FUN_10013a8c at 10013a8c
 * undefined __thiscall FUN_10013a8c(void * this, undefined4 param_1)
 * Address ranges: 10013a8c-10013ac6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10013a8c(void *this,undefined4 param_1)

{
  int *piVar1;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if ((char)param_1 != *(char *)((int)*(int **)((int)this + 0xc) + 0x12e)) {
      (**(code **)(**(int **)((int)this + 0xc) + 0x68))(param_1);
      *(char *)(*(int *)((int)this + 0xc) + 0x12e) = (char)param_1;
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

