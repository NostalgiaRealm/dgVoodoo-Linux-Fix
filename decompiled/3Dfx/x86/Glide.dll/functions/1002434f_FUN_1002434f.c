/*
 * FUN_1002434f at 1002434f
 * undefined __cdecl FUN_1002434f(undefined4 * param_1)
 * Address ranges: 1002434f-1002438c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1002434f(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_1001b58a(this,param_1[1],param_1[2]);
  if (param_1[3] != 0) {
    FUN_100471a8((void *)(*(int *)((int)this + 0x3188) + 0x1530),param_1[5],param_1[3],param_1[4]);
  }
  return;
}

