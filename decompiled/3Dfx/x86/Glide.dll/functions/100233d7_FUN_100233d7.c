/*
 * FUN_100233d7 at 100233d7
 * undefined __thiscall FUN_100233d7(void * this, undefined4 * param_1)
 * Address ranges: 100233d7-10023437
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100233d7(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = **(int **)this;
  FUN_10050370(param_1,(undefined4 *)**(undefined4 **)((int)this + 4),iVar1 * 0x3c);
  FUN_100171e6((int *)**(undefined4 **)((int)this + 0xc),
               (int *)((int)param_1 + iVar1 * 0x3c + 0xfU & 0xfffffff0),
               **(uint **)((int)this + 0x10),-**(int **)((int)this + 0x14));
  return;
}

