/*
 * FUN_10023c7d at 10023c7d
 * undefined __cdecl FUN_10023c7d(undefined4 * param_1)
 * Address ranges: 10023c7d-10023cbe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10023c7d(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_1001b95b(this,param_1[1],(undefined4 *)param_1[2],*(byte *)(param_1 + 3));
  if (param_1[4] != 0) {
    FUN_10047850((void *)(*(int *)((int)this + 0x3188) + 0x1530),param_1[5],param_1[4],param_1[6]);
  }
  return;
}

