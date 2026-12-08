/*
 * FUN_100ca068 at 100ca068
 * undefined __thiscall FUN_100ca068(void * this, int param_1, int param_2)
 * Address ranges: 100ca068-100ca0af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100ca068(void *this,int param_1,int param_2)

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
      FUN_100bf1f0((void *)(iVar4 + 0x1d5c),uVar1);
    }
  }
  return;
}

