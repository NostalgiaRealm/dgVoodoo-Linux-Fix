/*
 * FUN_100169ba at 100169ba
 * bool __thiscall FUN_100169ba(void * this, int param_1, int param_2)
 * Address ranges: 100169ba-100169f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100169ba(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 * param_2;
  if (*(uint *)((int)this + 0xaac) <= uVar2 && uVar2 - *(uint *)((int)this + 0xaac) != 0) {
    FUN_100169f8((int)this);
    *(uint *)((int)this + 0xaac) = uVar2;
    iVar1 = FUN_100ae389(uVar2);
    *(int *)((int)this + 0xaa8) = iVar1;
  }
  return *(int *)((int)this + 0xaa8) != 0;
}

