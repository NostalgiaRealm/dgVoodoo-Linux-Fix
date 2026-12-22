/*
 * FUN_10014b73 at 10014b73
 * undefined __thiscall FUN_10014b73(void * this, int * param_1)
 * Address ranges: 10014b73-10014b9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10014b73(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar1 == 1) {
    FUN_1005c2d4((void *)(*(int *)((int)this + 8) + 0x15c0),param_1);
  }
  return;
}

