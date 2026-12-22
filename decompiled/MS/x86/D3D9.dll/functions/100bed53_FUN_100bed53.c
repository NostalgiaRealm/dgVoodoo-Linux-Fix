/*
 * FUN_100bed53 at 100bed53
 * undefined __thiscall FUN_100bed53(void * this, int * param_1)
 * Address ranges: 100bed53-100bedb0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100bed53(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1;
  for (uVar2 = 0; uVar2 < (uint)piVar1[1]; uVar2 = uVar2 + 1) {
    param_1 = *(int **)(*piVar1 + uVar2 * 4);
    FUN_100bf9fa(*(void **)((int)this + 0xc),(int *)&param_1);
    thunk_FUN_100d0aac((LPVOID)**(undefined4 **)(*piVar1 + uVar2 * 4));
    thunk_FUN_100d0aac(*(LPVOID *)(*piVar1 + uVar2 * 4));
  }
  if (piVar1 != (int *)0x0) {
    thunk_FUN_100d0aac((LPVOID)*piVar1);
    FUN_100d0aac(piVar1);
  }
  return;
}

