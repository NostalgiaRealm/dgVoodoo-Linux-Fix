/*
 * FUN_10066f4a at 10066f4a
 * undefined __thiscall FUN_10066f4a(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 10066f4a-10066f87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10066f4a(void *this,int param_1,undefined4 *param_2)

{
  FUN_1009b2b0(*(void **)(*(int *)((int)this + 0x1cf24) + 0x134c),*(int **)((int)this + 0x1cf28),
               (void *)(*(int *)((int)this + 0x1cf24) + 0x1470),param_1 * 0x1000,
               param_1 * 0x1000 + 0x1000,param_2,'\0','\0');
  return;
}

