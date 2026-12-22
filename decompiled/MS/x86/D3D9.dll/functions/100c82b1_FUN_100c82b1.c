/*
 * FUN_100c82b1 at 100c82b1
 * undefined __thiscall FUN_100c82b1(void * this, int param_1)
 * Address ranges: 100c82b1-100c833e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c82b1(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = 2;
  iVar4 = 0;
  do {
    iVar2 = *(int *)(iVar4 + 0xd8c + param_1);
    if (iVar2 != 0) {
      FUN_100cb141((void *)((int)this + iVar1 * 0x1700 + 0x1c80),iVar2);
      *(undefined4 *)(iVar4 + 0xd8c + param_1) = 0;
    }
    iVar4 = iVar4 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*(uint *)(param_1 + 0xd94) != 0xffffffff) {
    FUN_100babbc(*(void **)(*(int *)(param_1 + 8) * 0x1700 + 0x1cd8 + (int)this),
                 *(uint *)(param_1 + 0xd94),2,(int *)0x0,0,0);
    *(undefined4 *)(param_1 + 0xd94) = 0xffffffff;
  }
  return;
}

