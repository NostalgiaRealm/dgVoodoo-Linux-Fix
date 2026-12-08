/*
 * FUN_1001048a at 1001048a
 * undefined __thiscall FUN_1001048a(void * this, int param_1)
 * Address ranges: 1001048a-100104bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001048a(void *this,int param_1)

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

