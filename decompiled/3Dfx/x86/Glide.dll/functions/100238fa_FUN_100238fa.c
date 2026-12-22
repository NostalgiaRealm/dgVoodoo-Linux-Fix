/*
 * FUN_100238fa at 100238fa
 * undefined __thiscall FUN_100238fa(void * this, undefined4 * param_1)
 * Address ranges: 100238fa-1002395a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100238fa(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = **(int **)this;
  FUN_10050e80(param_1,(undefined4 *)**(undefined4 **)((int)this + 4),iVar1 * 0x3c);
  FUN_100177df((int *)**(undefined4 **)((int)this + 0xc),
               (int *)((int)param_1 + iVar1 * 0x3c + 0xfU & 0xfffffff0),
               **(uint **)((int)this + 0x10),-**(int **)((int)this + 0x14));
  return;
}

