/*
 * FUN_10023438 at 10023438
 * undefined __cdecl FUN_10023438(undefined4 * param_1)
 * Address ranges: 10023438-10023479
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10023438(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_1001b2f3(this,param_1[1],param_1[2],param_1[3]);
  if (param_1[4] != 0) {
    FUN_100471a8((void *)(*(int *)((int)this + 0x3188) + 0x1530),param_1[5],param_1[4],param_1[6]);
  }
  return;
}

