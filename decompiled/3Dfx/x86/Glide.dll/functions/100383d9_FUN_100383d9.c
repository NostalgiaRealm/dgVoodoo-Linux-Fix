/*
 * FUN_100383d9 at 100383d9
 * undefined __thiscall FUN_100383d9(void * this, int * param_1)
 * Address ranges: 100383d9-10038436
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100383d9(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1;
  for (uVar2 = 0; uVar2 < (uint)piVar1[1]; uVar2 = uVar2 + 1) {
    param_1 = *(int **)(*piVar1 + uVar2 * 4);
    FUN_1003903e(*(void **)((int)this + 0xc),(int *)&param_1);
    thunk_FUN_100503f6((LPVOID)**(undefined4 **)(*piVar1 + uVar2 * 4));
    thunk_FUN_100503f6(*(LPVOID *)(*piVar1 + uVar2 * 4));
  }
  if (piVar1 != (int *)0x0) {
    thunk_FUN_100503f6((LPVOID)*piVar1);
    FUN_100503f6(piVar1);
  }
  return;
}

