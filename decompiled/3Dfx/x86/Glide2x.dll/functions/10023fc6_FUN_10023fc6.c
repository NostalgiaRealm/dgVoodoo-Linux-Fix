/*
 * FUN_10023fc6 at 10023fc6
 * undefined __cdecl FUN_10023fc6(undefined4 * param_1)
 * Address ranges: 10023fc6-10024003
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10023fc6(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_1001b201(this,param_1[1],param_1[2]);
  if (param_1[3] != 0) {
    FUN_10046e18((void *)(*(int *)((int)this + 0x3188) + 0x1530),param_1[5],param_1[3],param_1[4]);
  }
  return;
}

