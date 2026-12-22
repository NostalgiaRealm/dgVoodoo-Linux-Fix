/*
 * FUN_10020a77 at 10020a77
 * undefined __thiscall FUN_10020a77(void * this, undefined4 * param_1)
 * Address ranges: 10020a77-10020abe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10020a77(void *this,undefined4 *param_1)

{
  FUN_1004984b(*(void **)((int)this + 0x30),(int *)*param_1,3 - (uint)(param_1[4] != 1),
               (HMONITOR)param_1[6]);
  FUN_10049d35(*(void **)((int)this + 0x30),(int *)*param_1,param_1[5] * 0xc18 + 200 + (int)this,
               (undefined4 *)((int)this + 0xc));
  return;
}

