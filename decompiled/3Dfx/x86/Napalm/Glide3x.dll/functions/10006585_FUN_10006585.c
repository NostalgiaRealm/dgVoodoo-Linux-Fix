/*
 * FUN_10006585 at 10006585
 * undefined __thiscall FUN_10006585(void * this, undefined4 param_1)
 * Address ranges: 10006585-100065bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10006585(void *this,undefined4 param_1)

{
  int *piVar1;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if ((char)param_1 != *(char *)((int)*(int **)((int)this + 0xc) + 0x151)) {
      (**(code **)(**(int **)((int)this + 0xc) + 0x74))(param_1);
      *(char *)(*(int *)((int)this + 0xc) + 0x151) = (char)param_1;
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

