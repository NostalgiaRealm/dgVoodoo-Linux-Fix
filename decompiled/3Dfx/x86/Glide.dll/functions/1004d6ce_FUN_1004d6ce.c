/*
 * FUN_1004d6ce at 1004d6ce
 * undefined __thiscall FUN_1004d6ce(void * this, int param_1)
 * Address ranges: 1004d6ce-1004d75b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004d6ce(void *this,int param_1)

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
      FUN_1004ffc2((void *)((int)this + iVar1 * 0x1700 + 0x1c80),iVar2);
      *(undefined4 *)(iVar4 + 0xd8c + param_1) = 0;
    }
    iVar4 = iVar4 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*(uint *)(param_1 + 0xd94) != 0xffffffff) {
    FUN_1003cfe5(*(void **)(*(int *)(param_1 + 8) * 0x1700 + 0x1cd8 + (int)this),
                 *(uint *)(param_1 + 0xd94),2,(int *)0x0,0,0);
    *(undefined4 *)(param_1 + 0xd94) = 0xffffffff;
  }
  return;
}

