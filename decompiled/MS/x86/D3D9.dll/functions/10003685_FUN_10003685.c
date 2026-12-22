/*
 * FUN_10003685 at 10003685
 * undefined * __thiscall FUN_10003685(void * this, int param_1)
 * Address ranges: 10003685-100036a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * __thiscall FUN_10003685(void *this,int param_1)

{
  undefined *puVar1;
  
  if (param_1 == 2) {
    puVar1 = &DAT_100dd170;
  }
  else {
    puVar1 = &DAT_100dd300 + *(int *)((int)this + 8) * 400;
  }
  return puVar1;
}

