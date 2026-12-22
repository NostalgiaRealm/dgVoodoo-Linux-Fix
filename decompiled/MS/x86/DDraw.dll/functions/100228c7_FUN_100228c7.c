/*
 * FUN_100228c7 at 100228c7
 * undefined __thiscall FUN_100228c7(void * this, undefined4 param_1)
 * Address ranges: 100228c7-10022910
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100228c7(void *this,undefined4 param_1)

{
  HWND pHVar1;
  int *piVar2;
  
  pHVar1 = FUN_10023fa8((void *)((int)this + -0x10),'\0');
  if (pHVar1 != (HWND)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x108) + 0x30))(pHVar1,0,0,4,2,2,0,0,0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x34))(param_1);
      (**(code **)(*piVar2 + 0x10))();
    }
  }
  return;
}

