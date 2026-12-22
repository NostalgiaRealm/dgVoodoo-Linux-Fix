/*
 * FUN_1005ad81 at 1005ad81
 * undefined __thiscall FUN_1005ad81(void * this, int param_1)
 * Address ranges: 1005ad81-1005ae0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005ad81(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = 2;
  iVar4 = 0;
  do {
    uVar2 = *(uint *)(iVar4 + 0xd8c + param_1);
    if (uVar2 != 0) {
      FUN_1005b701((void *)((int)this + iVar1 * 0x1700 + 0x1c80),uVar2);
      *(undefined4 *)(iVar4 + 0xd8c + param_1) = 0;
    }
    iVar4 = iVar4 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*(uint *)(param_1 + 0xd94) != 0xffffffff) {
    FUN_10051cec(*(void **)(*(int *)(param_1 + 8) * 0x1700 + 0x1cd8 + (int)this),
                 *(uint *)(param_1 + 0xd94),2,(int *)0x0,0,0);
    *(undefined4 *)(param_1 + 0xd94) = 0xffffffff;
  }
  return;
}

