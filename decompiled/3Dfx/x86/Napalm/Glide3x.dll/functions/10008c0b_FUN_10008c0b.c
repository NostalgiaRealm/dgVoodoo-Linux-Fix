/*
 * FUN_10008c0b at 10008c0b
 * undefined __thiscall FUN_10008c0b(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10008c0b-10008c50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10008c0b(void *this,int param_1,int param_2,int param_3,int param_4)

{
  (**(code **)(*(int *)this + 0x198))();
  *(int *)((int)this + 0x2cf8) = param_1;
  *(int *)((int)this + 0x2cfc) = param_2;
  *(int *)((int)this + 0x2d00) = param_3;
  *(int *)((int)this + 0x2d04) = param_4;
  FUN_1000892e(this,param_1,param_2,param_3,param_4);
  return;
}

