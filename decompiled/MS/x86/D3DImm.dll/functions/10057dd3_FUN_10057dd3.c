/*
 * FUN_10057dd3 at 10057dd3
 * undefined __thiscall FUN_10057dd3(void * this, int param_1)
 * Address ranges: 10057dd3-10057e28
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10057dd3(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_1005c949(param_1 + *(int *)((int)this + 8) * 2);
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)this;
  FUN_1005cbc0(puVar3,*(undefined4 **)this,*(uint *)((int)this + 8));
  thunk_FUN_1005c92c(*(LPVOID *)this);
  *(int *)((int)this + 4) = (iVar1 - iVar2) + (int)puVar3;
  *(undefined4 **)this = puVar3;
  *(int *)((int)this + 8) = param_1 + *(int *)((int)this + 8) * 2;
  return;
}

