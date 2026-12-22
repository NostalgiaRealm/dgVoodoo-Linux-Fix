/*
 * FUN_1003e11b at 1003e11b
 * undefined __thiscall FUN_1003e11b(void * this, LPVOID param_1)
 * Address ranges: 1003e11b-1003e179
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003e11b(void *this,LPVOID param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0x14;
  do {
    if (*(int *)((int)param_1 + iVar2 + 0x1c) != -1) {
      FUN_10042b64(*(void **)((int)this + 0xc),*(uint *)((int)param_1 + iVar2 + 0x1c),1,(int *)0x0,0
                   ,0);
      FUN_1003ee66(*(void **)((int)this + 0x10),(uint *)((int)param_1 + iVar2 + 0x1c));
    }
    iVar2 = iVar2 + 0x24;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_100560e6(param_1);
  return;
}

