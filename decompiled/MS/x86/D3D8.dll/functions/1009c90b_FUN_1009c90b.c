/*
 * FUN_1009c90b at 1009c90b
 * undefined __thiscall FUN_1009c90b(void * this, int * param_1)
 * Address ranges: 1009c90b-1009c968
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009c90b(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1;
  for (uVar2 = 0; uVar2 < (uint)piVar1[1]; uVar2 = uVar2 + 1) {
    param_1 = *(int **)(*piVar1 + uVar2 * 4);
    FUN_1009d5b2(*(void **)((int)this + 0xc),(int *)&param_1);
    thunk_FUN_100ae36c((LPVOID)**(undefined4 **)(*piVar1 + uVar2 * 4));
    thunk_FUN_100ae36c(*(LPVOID *)(*piVar1 + uVar2 * 4));
  }
  if (piVar1 != (int *)0x0) {
    thunk_FUN_100ae36c((LPVOID)*piVar1);
    FUN_100ae36c(piVar1);
  }
  return;
}

