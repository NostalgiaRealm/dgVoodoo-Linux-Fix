/*
 * FUN_100253e5 at 100253e5
 * undefined __thiscall FUN_100253e5(void * this, undefined4 * param_1)
 * Address ranges: 100253e5-1002540d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100253e5(void *this,undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)((int)this + 4) + 0xc);
  FUN_10024b6c(**(int **)this,uVar1,(undefined4 *)**(undefined4 **)((int)this + 8),
               **(uint **)((int)this + 0xc),param_1,uVar1);
  return;
}

