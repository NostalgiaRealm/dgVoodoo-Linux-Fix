/*
 * FUN_10006592 at 10006592
 * undefined __thiscall FUN_10006592(void * this, uint param_1)
 * Address ranges: 10006592-100065cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10006592(void *this,uint param_1)

{
  int *piVar1;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if (param_1 != *(byte *)(*(int **)((int)this + 0xc) + 0x54)) {
      (**(code **)(**(int **)((int)this + 0xc) + 0x7c))(param_1);
      *(char *)(*(int *)((int)this + 0xc) + 0x150) = (char)param_1;
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

