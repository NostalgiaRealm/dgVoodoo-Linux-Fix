/*
 * FUN_100be4a9 at 100be4a9
 * undefined __thiscall FUN_100be4a9(void * this, int * param_1)
 * Address ranges: 100be4a9-100be505
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100be4a9(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1;
  uVar2 = 0;
  if (param_1[1] != 0) {
    do {
      param_1 = *(int **)(*piVar1 + uVar2 * 4);
      FUN_100bf15c(*(void **)((int)this + 0xc),(int *)&param_1);
      thunk_FUN_100d019c((LPVOID)**(undefined4 **)(*piVar1 + uVar2 * 4));
      thunk_FUN_100d019c(*(LPVOID *)(*piVar1 + uVar2 * 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)piVar1[1]);
  }
  thunk_FUN_100d019c((LPVOID)*piVar1);
  FUN_100d019c(piVar1);
  return;
}

