/*
 * FUN_10016835 at 10016835
 * bool __thiscall FUN_10016835(void * this, int param_1, int param_2)
 * Address ranges: 10016835-10016872
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10016835(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 * param_2;
  if (*(uint *)((int)this + 0xaac) <= uVar2 && uVar2 - *(uint *)((int)this + 0xaac) != 0) {
    FUN_10016873((int)this);
    *(uint *)((int)this + 0xaac) = uVar2;
    iVar1 = FUN_100ad809(uVar2);
    *(int *)((int)this + 0xaa8) = iVar1;
  }
  return *(int *)((int)this + 0xaa8) != 0;
}

