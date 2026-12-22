/*
 * FUN_1000321d at 1000321d
 * undefined * __thiscall FUN_1000321d(void * this, int param_1)
 * Address ranges: 1000321d-1000323c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * __thiscall FUN_1000321d(void *this,int param_1)

{
  undefined *puVar1;
  
  if (param_1 == 2) {
    puVar1 = &DAT_100b9190;
  }
  else {
    puVar1 = &DAT_100b92c8 + *(int *)((int)this + 8) * 0x134;
  }
  return puVar1;
}

