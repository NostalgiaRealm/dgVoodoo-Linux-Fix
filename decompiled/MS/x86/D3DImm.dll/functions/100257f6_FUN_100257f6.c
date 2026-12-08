/*
 * FUN_100257f6 at 100257f6
 * undefined __thiscall FUN_100257f6(void * this, undefined4 * param_1)
 * Address ranges: 100257f6-10025845
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100257f6(void *this,undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = *(uint *)(*(int *)((int)this + 4) + 0xc);
  puVar2 = FUN_10024935(**(int **)this,uVar1,(undefined4 *)**(undefined4 **)((int)this + 8),
                        **(uint **)((int)this + 0xc),param_1,uVar1);
  FUN_10023070((int *)**(undefined4 **)((int)this + 0x14),(int *)((int)puVar2 + 0xfU & 0xfffffff0),
               **(uint **)((int)this + 0x18),-**(int **)((int)this + 0x1c),
               **(char **)((int)this + 0x20));
  return;
}

