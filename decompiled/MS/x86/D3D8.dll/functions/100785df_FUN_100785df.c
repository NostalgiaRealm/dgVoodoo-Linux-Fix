/*
 * FUN_100785df at 100785df
 * undefined __thiscall FUN_100785df(void * this, undefined4 * param_1)
 * Address ranges: 100785df-10078626
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100785df(void *this,undefined4 *param_1)

{
  FUN_100974e3(*(void **)((int)this + 0x30),(int *)*param_1,3 - (uint)(param_1[4] != 1),
               (HMONITOR)param_1[6]);
  FUN_100979cd(*(void **)((int)this + 0x30),(int *)*param_1,param_1[5] * 0xc18 + 0x100c8 + (int)this
               ,(undefined4 *)((int)this + 0xc));
  return;
}

