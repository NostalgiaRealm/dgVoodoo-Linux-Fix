/*
 * FUN_10008661 at 10008661
 * undefined __thiscall FUN_10008661(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10008661-100086a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10008661(void *this,int param_1,int param_2,int param_3,int param_4)

{
  (**(code **)(*(int *)this + 0x170))();
  *(int *)((int)this + 0x2bb8) = param_1;
  *(int *)((int)this + 0x2bbc) = param_2;
  *(int *)((int)this + 0x2bc0) = param_3;
  *(int *)((int)this + 0x2bc4) = param_4;
  FUN_10008384(this,param_1,param_2,param_3,param_4);
  return;
}

