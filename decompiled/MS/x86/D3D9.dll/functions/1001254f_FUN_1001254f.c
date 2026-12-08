/*
 * FUN_1001254f at 1001254f
 * undefined __thiscall FUN_1001254f(void * this, undefined4 param_1)
 * Address ranges: 1001254f-10012575
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001254f(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  (**(code **)(**(int **)(iVar1 + 0x50) + 0x18))
            (*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x70),1);
  *(undefined4 *)(*(int *)((int)this + 4) + 0x50) = param_1;
  return;
}

