/*
 * FUN_1006bff7 at 1006bff7
 * undefined __thiscall FUN_1006bff7(void * this, int * param_1)
 * Address ranges: 1006bff7-1006c022
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006bff7(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar1 == 1) {
    FUN_100a8a14((void *)(*(int *)((int)this + 8) + 0x15c0),param_1);
  }
  return;
}

