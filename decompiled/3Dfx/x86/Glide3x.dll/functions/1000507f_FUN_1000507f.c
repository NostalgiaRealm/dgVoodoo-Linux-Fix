/*
 * FUN_1000507f at 1000507f
 * undefined __thiscall FUN_1000507f(void * this, int param_1, char param_2)
 * Address ranges: 1000507f-100050b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000507f(void *this,int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = param_1 * 0x55;
  FUN_10006a81(this,param_1,*(int *)(iVar2 + 0x1d2 + iVar1),*(int *)(iVar2 + 0x1d6 + iVar1),
               *(int *)(iVar2 + 0x1da + iVar1),*(uint *)(iVar2 + 0x1de + iVar1),param_2);
  return;
}

