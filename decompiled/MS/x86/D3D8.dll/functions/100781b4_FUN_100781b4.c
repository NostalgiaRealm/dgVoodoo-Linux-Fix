/*
 * FUN_100781b4 at 100781b4
 * undefined __thiscall FUN_100781b4(void * this, int * param_1)
 * Address ranges: 100781b4-100781fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100781b4(void *this,int *param_1)

{
  FUN_100969b5(*(void **)((int)this + 0x10),(int *)*param_1,3 - (uint)(param_1[4] != 1),
               (HMONITOR)param_1[6]);
  FUN_10096e4b(*(void **)((int)this + 0x10),*param_1,
               (int *)(param_1[5] * 0xc18 + 0x100a8 + (int)this),(undefined4 *)((int)this + 0xc));
  return;
}

