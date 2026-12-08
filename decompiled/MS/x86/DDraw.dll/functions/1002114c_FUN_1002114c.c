/*
 * FUN_1002114c at 1002114c
 * undefined __thiscall FUN_1002114c(void * this, int * param_1)
 * Address ranges: 1002114c-10021193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002114c(void *this,int *param_1)

{
  FUN_100496d2(*(void **)((int)this + 0x10),(int *)*param_1,3 - (uint)(param_1[4] != 1),
               (HMONITOR)param_1[6]);
  FUN_10049b68(*(void **)((int)this + 0x10),*param_1,(int *)(param_1[5] * 0xc18 + 0xa8 + (int)this),
               (undefined4 *)((int)this + 0xc));
  return;
}

