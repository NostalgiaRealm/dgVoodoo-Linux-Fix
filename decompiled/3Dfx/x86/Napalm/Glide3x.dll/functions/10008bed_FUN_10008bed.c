/*
 * FUN_10008bed at 10008bed
 * undefined __thiscall FUN_10008bed(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10008bed-10008c32
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10008bed(void *this,int param_1,int param_2,int param_3,int param_4)

{
  (**(code **)(*(int *)this + 0x198))();
  *(int *)((int)this + 0x2cf8) = param_1;
  *(int *)((int)this + 0x2cfc) = param_2;
  *(int *)((int)this + 0x2d00) = param_3;
  *(int *)((int)this + 0x2d04) = param_4;
  FUN_10008910(this,param_1,param_2,param_3,param_4);
  return;
}

