/*
 * FUN_100481d6 at 100481d6
 * undefined __thiscall FUN_100481d6(void * this, LPVOID param_1)
 * Address ranges: 100481d6-1004821a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100481d6(void *this,LPVOID param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x14;
  do {
    piVar1 = *(int **)((int)param_1 + iVar3 + 0x1c);
    if (piVar1 != (int *)0x0) {
      FUN_10041ef3(*(void **)((int)this + 0xc),*(int *)((int)this + 0x10),piVar1);
    }
    iVar3 = iVar3 + 0x24;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_100503f6(param_1);
  return;
}

