/*
 * FUN_1009bdeb at 1009bdeb
 * undefined __thiscall FUN_1009bdeb(void * this, int * param_1)
 * Address ranges: 1009bdeb-1009be47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009bdeb(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1;
  uVar2 = 0;
  if (param_1[1] != 0) {
    do {
      param_1 = *(int **)(*piVar1 + uVar2 * 4);
      FUN_1009ca9e(*(void **)((int)this + 0xc),(int *)&param_1);
      thunk_FUN_100ad7ec((LPVOID)**(undefined4 **)(*piVar1 + uVar2 * 4));
      thunk_FUN_100ad7ec(*(LPVOID *)(*piVar1 + uVar2 * 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)piVar1[1]);
  }
  thunk_FUN_100ad7ec((LPVOID)*piVar1);
  FUN_100ad7ec(piVar1);
  return;
}

