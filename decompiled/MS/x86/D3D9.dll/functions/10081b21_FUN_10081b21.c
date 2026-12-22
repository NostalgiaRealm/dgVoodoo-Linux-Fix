/*
 * FUN_10081b21 at 10081b21
 * undefined __thiscall FUN_10081b21(void * this, int * param_1)
 * Address ranges: 10081b21-10081b4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10081b21(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar1 == 1) {
    FUN_100cb141((void *)(*(int *)((int)this + 8) + 0x15c0),param_1);
  }
  return;
}

