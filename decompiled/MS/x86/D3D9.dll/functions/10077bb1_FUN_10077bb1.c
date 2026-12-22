/*
 * FUN_10077bb1 at 10077bb1
 * undefined __thiscall FUN_10077bb1(void * this, int * param_1, int * param_2)
 * Address ranges: 10077bb1-10077be0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10077bb1(void *this,int *param_1,int *param_2)

{
  FUN_10077b66(this,1,1);
  *(int **)((int)this + 0xc) = param_1;
  **(undefined4 **)((int)this + 0x18) = param_2;
  (**(code **)(*param_2 + 4))(param_2);
  (**(code **)(*param_1 + 4))(param_1);
  return;
}

