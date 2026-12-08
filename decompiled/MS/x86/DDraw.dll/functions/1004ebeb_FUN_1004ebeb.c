/*
 * FUN_1004ebeb at 1004ebeb
 * undefined __thiscall FUN_1004ebeb(void * this, int param_1)
 * Address ranges: 1004ebeb-1004ec1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004ebeb(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)((int)this + 8);
  while (uVar2 != 0) {
    uVar1 = uVar2 - 1;
    iVar3 = uVar2 * 0x20;
    uVar2 = uVar1;
    if (*(int *)(*(int *)this + -0x18 + iVar3) == param_1) {
      FUN_1004f05c(this,uVar1);
    }
  }
  return;
}

