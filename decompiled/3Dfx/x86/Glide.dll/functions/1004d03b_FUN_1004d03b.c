/*
 * FUN_1004d03b at 1004d03b
 * undefined __thiscall FUN_1004d03b(void * this, int param_1)
 * Address ranges: 1004d03b-1004d0c4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004d03b(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = *(int *)(param_1 + 8);
  do {
    iVar2 = *(int *)(param_1 + 0xd8c + uVar3 * 4);
    if (iVar2 != 0) {
      FUN_1004f854((void *)((int)this + iVar1 * 0x1700 + 0x1c80),iVar2);
      *(undefined4 *)(param_1 + 0xd8c + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  if (*(uint *)(param_1 + 0xd94) != 0xffffffff) {
    FUN_1003c99c(*(void **)(*(int *)(param_1 + 8) * 0x1700 + 0x1cd8 + (int)this),
                 *(uint *)(param_1 + 0xd94),2,(int *)0x0,0,0);
    *(undefined4 *)(param_1 + 0xd94) = 0xffffffff;
  }
  return;
}

