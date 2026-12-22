/*
 * FUN_1004ef55 at 1004ef55
 * undefined __thiscall FUN_1004ef55(void * this, int param_1)
 * Address ranges: 1004ef55-1004efaa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004ef55(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_10056103(param_1 + *(int *)((int)this + 8) * 2);
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)this;
  FUN_10056b30(puVar3,*(undefined4 **)this,*(uint *)((int)this + 8));
  thunk_FUN_100560e6(*(LPVOID *)this);
  *(int *)((int)this + 4) = (iVar1 - iVar2) + (int)puVar3;
  *(undefined4 **)this = puVar3;
  *(int *)((int)this + 8) = param_1 + *(int *)((int)this + 8) * 2;
  return;
}

