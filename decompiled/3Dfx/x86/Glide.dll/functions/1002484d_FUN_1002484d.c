/*
 * FUN_1002484d at 1002484d
 * undefined __cdecl FUN_1002484d(undefined4 * param_1)
 * Address ranges: 1002484d-1002488a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1002484d(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_1001baf2(this,param_1[1],param_1[2]);
  if (param_1[3] != 0) {
    FUN_10047850((void *)(*(int *)((int)this + 0x3188) + 0x1530),param_1[5],param_1[3],param_1[4]);
  }
  return;
}

