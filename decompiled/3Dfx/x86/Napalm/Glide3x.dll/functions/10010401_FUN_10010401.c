/*
 * FUN_10010401 at 10010401
 * undefined __thiscall FUN_10010401(void * this, int param_1)
 * Address ranges: 10010401-10010434
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10010401(void *this,int param_1)

{
  int iVar1;
  
  (**(code **)(*(int *)this + 0x198))();
  if (param_1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = (param_1 != 1) + 2;
  }
  *(int *)((int)this + 0x2ca4) = iVar1;
  *(undefined1 *)((int)this + 0x2daa) = 1;
  return;
}

