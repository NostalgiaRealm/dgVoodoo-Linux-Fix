/*
 * FUN_1003b6f5 at 1003b6f5
 * undefined __thiscall FUN_1003b6f5(void * this, undefined4 * param_1)
 * Address ranges: 1003b6f5-1003b71d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003b6f5(void *this,undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)((int)this + 4) + 0xc);
  FUN_1003ae7c(**(int **)this,uVar1,(undefined4 *)**(undefined4 **)((int)this + 8),
               **(uint **)((int)this + 0xc),param_1,uVar1);
  return;
}

