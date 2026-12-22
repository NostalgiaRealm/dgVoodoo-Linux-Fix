/*
 * FUN_1007ca8f at 1007ca8f
 * undefined __thiscall FUN_1007ca8f(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1007ca8f-1007cacc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007ca8f(void *this,int param_1,undefined4 *param_2)

{
  FUN_100bd6f8(*(void **)(*(int *)((int)this + 0x1cf24) + 0x134c),*(int **)((int)this + 0x1cf28),
               (void *)(*(int *)((int)this + 0x1cf24) + 0x1470),param_1 * 0x1000,
               param_1 * 0x1000 + 0x1000,param_2,'\0','\0');
  return;
}

