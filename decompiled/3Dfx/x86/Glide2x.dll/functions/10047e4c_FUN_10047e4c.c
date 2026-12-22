/*
 * FUN_10047e4c at 10047e4c
 * undefined __thiscall FUN_10047e4c(void * this, LPVOID param_1)
 * Address ranges: 10047e4c-10047e90
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10047e4c(void *this,LPVOID param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x14;
  do {
    piVar1 = *(int **)((int)param_1 + iVar3 + 0x1c);
    if (piVar1 != (int *)0x0) {
      FUN_10041b66(*(void **)((int)this + 0xc),*(int *)((int)this + 0x10),piVar1);
    }
    iVar3 = iVar3 + 0x24;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_10050076(param_1);
  return;
}

