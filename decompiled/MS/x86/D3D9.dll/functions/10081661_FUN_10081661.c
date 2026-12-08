/*
 * FUN_10081661 at 10081661
 * undefined __thiscall FUN_10081661(void * this, int * param_1)
 * Address ranges: 10081661-1008168c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10081661(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar1 == 1) {
    FUN_100ca930((void *)(*(int *)((int)this + 8) + 0x15c0),param_1);
  }
  return;
}

