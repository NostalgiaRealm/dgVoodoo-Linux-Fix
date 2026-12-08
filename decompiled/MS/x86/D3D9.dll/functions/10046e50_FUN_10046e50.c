/*
 * FUN_10046e50 at 10046e50
 * undefined __thiscall FUN_10046e50(void * this, undefined4 * param_1)
 * Address ranges: 10046e50-10046e9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10046e50(void *this,undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = *(uint *)(*(int *)((int)this + 4) + 0xc);
  puVar2 = FUN_10045f8d(**(int **)this,uVar1,(undefined4 *)**(undefined4 **)((int)this + 8),
                        **(uint **)((int)this + 0xc),param_1,uVar1);
  FUN_10043b50((int *)**(undefined4 **)((int)this + 0x14),(int *)((int)puVar2 + 0xfU & 0xfffffff0),
               **(uint **)((int)this + 0x18),-**(int **)((int)this + 0x1c),
               **(char **)((int)this + 0x20));
  return;
}

