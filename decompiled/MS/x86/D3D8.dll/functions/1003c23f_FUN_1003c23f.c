/*
 * FUN_1003c23f at 1003c23f
 * undefined __cdecl FUN_1003c23f(undefined4 * param_1)
 * Address ranges: 1003c23f-1003c297
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1003c23f(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_10038c70(this,param_1[1],param_1[2],(undefined4 *)param_1[3],param_1[4],
               (uint)*(byte *)(param_1 + 5));
  if (param_1[6] != 0) {
    FUN_100a0ec6((void *)(*(int *)((int)this + 0xd9b8) + 0x1530),param_1[8],param_1[6],param_1[7]);
  }
  return;
}

