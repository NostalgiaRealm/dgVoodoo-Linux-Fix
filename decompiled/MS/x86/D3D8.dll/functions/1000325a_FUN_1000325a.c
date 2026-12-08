/*
 * FUN_1000325a at 1000325a
 * undefined * __thiscall FUN_1000325a(void * this, int param_1)
 * Address ranges: 1000325a-10003279
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * __thiscall FUN_1000325a(void *this,int param_1)

{
  undefined *puVar1;
  
  if (param_1 == 2) {
    puVar1 = &DAT_100b7190;
  }
  else {
    puVar1 = &DAT_100b72c8 + *(int *)((int)this + 8) * 0x134;
  }
  return puVar1;
}

