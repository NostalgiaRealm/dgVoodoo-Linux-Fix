/*
 * FUN_1006b68e at 1006b68e
 * undefined __thiscall FUN_1006b68e(void * this, int * param_1)
 * Address ranges: 1006b68e-1006b6b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006b68e(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar1 == 1) {
    FUN_100a7f7d((void *)(*(int *)((int)this + 8) + 0x15c0),param_1);
  }
  return;
}

