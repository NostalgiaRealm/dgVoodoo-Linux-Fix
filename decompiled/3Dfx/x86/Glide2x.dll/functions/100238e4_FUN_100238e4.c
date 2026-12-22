/*
 * FUN_100238e4 at 100238e4
 * undefined __cdecl FUN_100238e4(undefined4 * param_1)
 * Address ranges: 100238e4-10023925
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100238e4(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_1001b5c2(this,param_1[1],(undefined4 *)param_1[2],*(byte *)(param_1 + 3));
  if (param_1[4] != 0) {
    FUN_100474c6((void *)(*(int *)((int)this + 0x3188) + 0x1530),param_1[5],param_1[4],param_1[6]);
  }
  return;
}

