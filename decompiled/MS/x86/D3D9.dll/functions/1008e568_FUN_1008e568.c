/*
 * FUN_1008e568 at 1008e568
 * undefined __thiscall FUN_1008e568(void * this, undefined4 * param_1)
 * Address ranges: 1008e568-1008e5af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008e568(void *this,undefined4 *param_1)

{
  FUN_100b99a7(*(void **)((int)this + 0x30),(int *)*param_1,3 - (uint)(param_1[4] != 1),
               (HMONITOR)param_1[6]);
  FUN_100b9e92(*(void **)((int)this + 0x30),(int *)*param_1,param_1[5] * 0xc18 + 0x100c8 + (int)this
               ,(undefined4 *)((int)this + 0xc));
  return;
}

