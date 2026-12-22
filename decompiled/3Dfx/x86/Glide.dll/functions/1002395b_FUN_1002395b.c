/*
 * FUN_1002395b at 1002395b
 * undefined __cdecl FUN_1002395b(undefined4 * param_1)
 * Address ranges: 1002395b-1002399c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1002395b(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_1001b873(this,param_1[1],param_1[2],param_1[3]);
  if (param_1[4] != 0) {
    FUN_10047850((void *)(*(int *)((int)this + 0x3188) + 0x1530),param_1[5],param_1[4],param_1[6]);
  }
  return;
}

