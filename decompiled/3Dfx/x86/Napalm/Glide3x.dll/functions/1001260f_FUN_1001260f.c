/*
 * FUN_1001260f at 1001260f
 * undefined __thiscall FUN_1001260f(void * this, undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * Address ranges: 1001260f-1001265d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001260f(void *this,undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
            int param_6)

{
  (**(code **)(*(int *)this + 0x198))();
  (**(code **)(**(int **)((int)this + 0x365c) + 0x28))(0,0);
  *(int *)((int)this + 0x2b68) = param_4;
  *(int *)((int)this + 0x2b6c) = param_5;
  *(int *)((int)this + 0x2b70) = param_2;
  *(int *)((int)this + 0x2b74) = param_3;
  *(int *)((int)this + 0x2b78) = param_6;
  return;
}

