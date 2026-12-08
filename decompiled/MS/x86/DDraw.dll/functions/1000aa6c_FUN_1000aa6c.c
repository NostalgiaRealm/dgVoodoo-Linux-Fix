/*
 * FUN_1000aa6c at 1000aa6c
 * undefined __thiscall FUN_1000aa6c(void * this, int * param_1, int * param_2)
 * Address ranges: 1000aa6c-1000aa9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000aa6c(void *this,int *param_1,int *param_2)

{
  FUN_1000aa21(this,1,1);
  *(int **)((int)this + 0xc) = param_1;
  **(undefined4 **)((int)this + 0x18) = param_2;
  (**(code **)(*param_2 + 4))(param_2);
  (**(code **)(*param_1 + 4))(param_1);
  return;
}

