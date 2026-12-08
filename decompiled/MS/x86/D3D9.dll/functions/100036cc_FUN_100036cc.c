/*
 * FUN_100036cc at 100036cc
 * undefined * __thiscall FUN_100036cc(void * this, int param_1)
 * Address ranges: 100036cc-100036eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * __thiscall FUN_100036cc(void *this,int param_1)

{
  undefined *puVar1;
  
  if (param_1 == 2) {
    puVar1 = &DAT_100dc170;
  }
  else {
    puVar1 = &DAT_100dc300 + *(int *)((int)this + 8) * 400;
  }
  return puVar1;
}

