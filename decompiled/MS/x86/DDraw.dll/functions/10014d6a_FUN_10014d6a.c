/*
 * FUN_10014d6a at 10014d6a
 * undefined __thiscall FUN_10014d6a(void * this, int * param_1)
 * Address ranges: 10014d6a-10014d95
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10014d6a(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar1 == 1) {
    FUN_1005c25d((void *)(*(int *)((int)this + 8) + 0x15c0),param_1);
  }
  return;
}

