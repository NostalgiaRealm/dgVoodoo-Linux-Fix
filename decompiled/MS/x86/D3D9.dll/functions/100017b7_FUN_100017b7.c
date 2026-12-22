/*
 * FUN_100017b7 at 100017b7
 * undefined __thiscall FUN_100017b7(void * this, int param_1)
 * Address ranges: 100017b7-1000180c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100017b7(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_100d0ac9(param_1 + *(int *)((int)this + 8) * 2);
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)this;
  FUN_100d1540(puVar3,*(undefined4 **)this,*(uint *)((int)this + 8));
  thunk_FUN_100d0aac(*(LPVOID *)this);
  *(int *)((int)this + 4) = (iVar1 - iVar2) + (int)puVar3;
  *(undefined4 **)this = puVar3;
  *(int *)((int)this + 8) = param_1 + *(int *)((int)this + 8) * 2;
  return;
}

