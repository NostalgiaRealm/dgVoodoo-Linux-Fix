/*
 * FUN_1008e46c at 1008e46c
 * undefined __thiscall FUN_1008e46c(void * this, int * param_1)
 * Address ranges: 1008e46c-1008e4b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008e46c(void *this,int *param_1)

{
  FUN_100b90ee(*(void **)((int)this + 0x10),(int *)*param_1,3 - (uint)(param_1[4] != 1),
               (HMONITOR)param_1[6]);
  FUN_100b9584(*(void **)((int)this + 0x10),*param_1,
               (int *)(param_1[5] * 0xc18 + 0x100a8 + (int)this),(undefined4 *)((int)this + 0xc));
  return;
}

