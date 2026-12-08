/*
 * FUN_1001a8c7 at 1001a8c7
 * bool __thiscall FUN_1001a8c7(void * this, int param_1, int param_2)
 * Address ranges: 1001a8c7-1001a904
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1001a8c7(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 * param_2;
  if (*(uint *)((int)this + 0xd70) <= uVar2 && uVar2 - *(uint *)((int)this + 0xd70) != 0) {
    FUN_1001a905((int)this);
    *(uint *)((int)this + 0xd70) = uVar2;
    iVar1 = FUN_100d01b9(uVar2);
    *(int *)((int)this + 0xd6c) = iVar1;
  }
  return *(int *)((int)this + 0xd6c) != 0;
}

