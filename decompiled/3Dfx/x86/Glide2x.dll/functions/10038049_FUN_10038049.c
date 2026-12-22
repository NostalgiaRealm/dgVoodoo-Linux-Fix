/*
 * FUN_10038049 at 10038049
 * undefined __thiscall FUN_10038049(void * this, int * param_1)
 * Address ranges: 10038049-100380a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10038049(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1;
  for (uVar2 = 0; uVar2 < (uint)piVar1[1]; uVar2 = uVar2 + 1) {
    param_1 = *(int **)(*piVar1 + uVar2 * 4);
    FUN_10038cae(*(void **)((int)this + 0xc),(int *)&param_1);
    thunk_FUN_10050076((LPVOID)**(undefined4 **)(*piVar1 + uVar2 * 4));
    thunk_FUN_10050076(*(LPVOID *)(*piVar1 + uVar2 * 4));
  }
  if (piVar1 != (int *)0x0) {
    thunk_FUN_10050076((LPVOID)*piVar1);
    FUN_10050076(piVar1);
  }
  return;
}

