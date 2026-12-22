/*
 * FUN_10023561 at 10023561
 * undefined __thiscall FUN_10023561(void * this, undefined4 * param_1)
 * Address ranges: 10023561-100235c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10023561(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = **(int **)this;
  FUN_10050b00(param_1,(undefined4 *)**(undefined4 **)((int)this + 4),iVar1 * 0x3c);
  FUN_10017443((int *)**(undefined4 **)((int)this + 0xc),
               (int *)((int)param_1 + iVar1 * 0x3c + 0xfU & 0xfffffff0),
               **(uint **)((int)this + 0x10),-**(int **)((int)this + 0x14));
  return;
}

