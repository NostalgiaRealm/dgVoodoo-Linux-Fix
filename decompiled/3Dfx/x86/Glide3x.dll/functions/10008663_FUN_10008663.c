/*
 * FUN_10008663 at 10008663
 * undefined __thiscall FUN_10008663(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10008663-100086a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10008663(void *this,int param_1,int param_2,int param_3,int param_4)

{
  (**(code **)(*(int *)this + 0x170))();
  *(int *)((int)this + 0x2bb8) = param_1;
  *(int *)((int)this + 0x2bbc) = param_2;
  *(int *)((int)this + 0x2bc0) = param_3;
  *(int *)((int)this + 0x2bc4) = param_4;
  FUN_10008386(this,param_1,param_2,param_3,param_4);
  return;
}

