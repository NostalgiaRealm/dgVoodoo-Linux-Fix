/*
 * FUN_1003ac0d at 1003ac0d
 * undefined __thiscall FUN_1003ac0d(void * this, int * param_1)
 * Address ranges: 1003ac0d-1003ac6a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003ac0d(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1;
  for (uVar2 = 0; uVar2 < (uint)piVar1[1]; uVar2 = uVar2 + 1) {
    param_1 = *(int **)(*piVar1 + uVar2 * 4);
    FUN_1003b872(*(void **)((int)this + 0xc),(int *)&param_1);
    thunk_FUN_10052d96((LPVOID)**(undefined4 **)(*piVar1 + uVar2 * 4));
    thunk_FUN_10052d96(*(LPVOID *)(*piVar1 + uVar2 * 4));
  }
  if (piVar1 != (int *)0x0) {
    thunk_FUN_10052d96((LPVOID)*piVar1);
    FUN_10052d96(piVar1);
  }
  return;
}

