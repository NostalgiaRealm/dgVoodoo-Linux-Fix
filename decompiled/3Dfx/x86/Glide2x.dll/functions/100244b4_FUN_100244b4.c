/*
 * FUN_100244b4 at 100244b4
 * undefined __cdecl FUN_100244b4(undefined4 * param_1)
 * Address ranges: 100244b4-100244f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100244b4(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_1001b759(this,param_1[1],param_1[2]);
  if (param_1[3] != 0) {
    FUN_100474c6((void *)(*(int *)((int)this + 0x3188) + 0x1530),param_1[5],param_1[3],param_1[4]);
  }
  return;
}

