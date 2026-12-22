/*
 * FUN_1000192b at 1000192b
 * undefined __thiscall FUN_1000192b(void * this, int param_1)
 * Address ranges: 1000192b-10001980
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000192b(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_100ae389(param_1 + *(int *)((int)this + 8) * 2);
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)this;
  FUN_100aee10(puVar3,*(undefined4 **)this,*(uint *)((int)this + 8));
  thunk_FUN_100ae36c(*(LPVOID *)this);
  *(int *)((int)this + 4) = (iVar1 - iVar2) + (int)puVar3;
  *(undefined4 **)this = puVar3;
  *(int *)((int)this + 8) = param_1 + *(int *)((int)this + 8) * 2;
  return;
}

