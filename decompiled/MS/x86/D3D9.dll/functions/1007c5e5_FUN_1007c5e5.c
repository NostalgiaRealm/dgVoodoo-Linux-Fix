/*
 * FUN_1007c5e5 at 1007c5e5
 * undefined __thiscall FUN_1007c5e5(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1007c5e5-1007c622
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007c5e5(void *this,int param_1,undefined4 *param_2)

{
  FUN_100bce8b(*(void **)(*(int *)((int)this + 0x1cf04) + 0x134c),*(int **)((int)this + 0x1cf08),
               (void *)(*(int *)((int)this + 0x1cf04) + 0x1470),param_1 * 0x1000,
               param_1 * 0x1000 + 0x1000,param_2,'\0','\0');
  return;
}

