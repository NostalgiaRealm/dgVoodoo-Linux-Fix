/*
 * FUN_100467fd at 100467fd
 * undefined __thiscall FUN_100467fd(void * this, undefined4 * param_1)
 * Address ranges: 100467fd-10046825
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100467fd(void *this,undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)((int)this + 4) + 0xc);
  FUN_10045f8d(**(int **)this,uVar1,(undefined4 *)**(undefined4 **)((int)this + 8),
               **(uint **)((int)this + 0xc),param_1,uVar1);
  return;
}

