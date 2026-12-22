/*
 * FUN_100100df at 100100df
 * undefined __thiscall FUN_100100df(void * this, uint param_1, uint param_2)
 * Address ranges: 100100df-1001010c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100100df(void *this,uint param_1,uint param_2)

{
  FUN_100100a8(this,param_1,param_2);
  *(int *)((int)this + 0x1b8) = *(int *)((int)this + 0x1b8) - param_1;
  *(int *)((int)this + 0x1bc) = *(int *)((int)this + 0x1bc) - param_2;
  *(int *)((int)this + 0x1d8) = *(int *)((int)this + 0x1d8) + param_1;
  return;
}

