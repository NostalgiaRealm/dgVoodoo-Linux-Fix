/*
 * FUN_10057fa0 at 10057fa0
 * undefined __thiscall FUN_10057fa0(void * this, int param_1)
 * Address ranges: 10057fa0-10057ff5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10057fa0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_1005cbb9(param_1 + *(int *)((int)this + 8) * 2);
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)this;
  FUN_1005ce30(puVar3,*(undefined4 **)this,*(uint *)((int)this + 8));
  thunk_FUN_1005cb9c(*(LPVOID *)this);
  *(int *)((int)this + 4) = (iVar1 - iVar2) + (int)puVar3;
  *(undefined4 **)this = puVar3;
  *(int *)((int)this + 8) = param_1 + *(int *)((int)this + 8) * 2;
  return;
}

