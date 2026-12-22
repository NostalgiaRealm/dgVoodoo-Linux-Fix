/*
 * FUN_100493d0 at 100493d0
 * undefined __thiscall FUN_100493d0(void * this, int param_1)
 * Address ranges: 100493d0-10049425
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100493d0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_10050413(param_1 + *(int *)((int)this + 8) * 2);
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)this;
  FUN_10050e80(puVar3,*(undefined4 **)this,*(uint *)((int)this + 8));
  thunk_FUN_100503f6(*(LPVOID *)this);
  *(int *)((int)this + 4) = (iVar1 - iVar2) + (int)puVar3;
  *(undefined4 **)this = puVar3;
  *(int *)((int)this + 8) = param_1 + *(int *)((int)this + 8) * 2;
  return;
}

