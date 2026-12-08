/*
 * FUN_10059907 at 10059907
 * undefined __thiscall FUN_10059907(void * this, int param_1, int param_2)
 * Address ranges: 10059907-1005994e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10059907(void *this,int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 * 0x1700 + *(int *)((int)this + 4);
  uVar2 = *(uint *)(iVar4 + 0x1d64);
  while (uVar2 != 0) {
    uVar1 = uVar2 - 1;
    iVar3 = uVar2 * 0x20;
    uVar2 = uVar1;
    if (*(int *)(*(int *)(iVar4 + 0x1d5c) + -0x14 + iVar3) == param_2) {
      FUN_1004f05c((void *)(iVar4 + 0x1d5c),uVar1);
    }
  }
  return;
}

