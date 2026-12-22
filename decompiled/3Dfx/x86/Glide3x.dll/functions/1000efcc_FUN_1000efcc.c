/*
 * FUN_1000efcc at 1000efcc
 * undefined __thiscall FUN_1000efcc(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1000efcc-1000f009
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000efcc(void *this,int param_1,int param_2,int param_3,int param_4)

{
  (**(code **)(*(int *)this + 0x170))();
  *(int *)((int)this + 0x2cd0) = param_1;
  *(int *)((int)this + 0x2cd4) = param_2;
  *(int *)((int)this + 0x2cd8) = param_3;
  *(int *)((int)this + 0x2cdc) = param_4;
  *(undefined1 *)((int)this + 0x32d0) = 1;
  return;
}

