/*
 * FUN_1000df5d at 1000df5d
 * undefined __thiscall FUN_1000df5d(void * this, undefined4 param_1)
 * Address ranges: 1000df5d-1000df92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000df5d(void *this,undefined4 param_1)

{
  int *piVar1;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    (**(code **)(**(int **)((int)this + 0xc) + 0x168))(param_1);
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x105) = param_1;
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

