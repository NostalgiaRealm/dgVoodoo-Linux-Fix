/*
 * FUN_100068fc at 100068fc
 * undefined __thiscall FUN_100068fc(void * this, int param_1)
 * Address ranges: 100068fc-10006942
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100068fc(void *this,int param_1)

{
  int *piVar1;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if (param_1 != *(int *)((int)*(int **)((int)this + 0xc) + 0x121)) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xb4))(param_1 == 1);
      *(int *)(*(int *)((int)this + 0xc) + 0x121) = param_1;
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

