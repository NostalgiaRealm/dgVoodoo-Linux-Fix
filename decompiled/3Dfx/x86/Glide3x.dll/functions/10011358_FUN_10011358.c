/*
 * FUN_10011358 at 10011358
 * undefined __thiscall FUN_10011358(void * this, undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * Address ranges: 10011358-100113a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10011358(void *this,undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
            int param_6)

{
  (**(code **)(*(int *)this + 0x170))();
  (**(code **)(**(int **)((int)this + 0x32dc) + 0x28))(0,0);
  *(int *)((int)this + 0x2a2c) = param_4;
  *(int *)((int)this + 0x2a30) = param_5;
  *(int *)((int)this + 0x2a34) = param_2;
  *(int *)((int)this + 0x2a38) = param_3;
  *(int *)((int)this + 0x2a3c) = param_6;
  return;
}

