/*
 * FUN_10094b47 at 10094b47
 * undefined __thiscall FUN_10094b47(void * this, LPVOID param_1)
 * Address ranges: 10094b47-10094b8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10094b47(void *this,LPVOID param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x14;
  do {
    piVar1 = *(int **)((int)param_1 + iVar3 + 0x1c);
    if (piVar1 != (int *)0x0) {
      FUN_1009352d(*(void **)((int)this + 0xc),*(int *)((int)this + 0x10),piVar1);
    }
    iVar3 = iVar3 + 0x24;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_100ae36c(param_1);
  return;
}

