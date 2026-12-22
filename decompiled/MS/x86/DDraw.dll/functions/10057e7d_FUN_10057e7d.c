/*
 * FUN_10057e7d at 10057e7d
 * undefined __thiscall FUN_10057e7d(void * this, LPVOID param_1)
 * Address ranges: 10057e7d-10057ec1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10057e7d(void *this,LPVOID param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x14;
  do {
    piVar1 = *(int **)((int)param_1 + iVar3 + 0x1c);
    if (piVar1 != (int *)0x0) {
      FUN_10046a2e(*(void **)((int)this + 0xc),*(int *)((int)this + 0x10),piVar1);
    }
    iVar3 = iVar3 + 0x24;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_10061061(param_1);
  return;
}

