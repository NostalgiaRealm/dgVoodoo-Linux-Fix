/*
 * FUN_10003549 at 10003549
 * undefined __thiscall FUN_10003549(void * this, int param_1)
 * Address ranges: 10003549-1000356f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10003549(void *this,int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_100020ae(param_1);
  FUN_1000285a((&PTR_DAT_100dc444)[*(int *)((int)this + 8) * 100],uVar1);
  return;
}

