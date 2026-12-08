/*
 * FUN_10025846 at 10025846
 * undefined __stdcall FUN_10025846(undefined4 * param_1)
 * Address ranges: 10025846-100258ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025846(undefined4 *param_1)

{
  void *this;
  undefined4 local_8;
  
  this = (void *)*param_1;
  local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(param_1 + 10));
  FUN_100231b0(this,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],(uint *)param_1[6],
               param_1[7],param_1[8],*(char *)(param_1 + 9),local_8);
  if (param_1[0xb] != 0) {
    FUN_10056aa4((void *)(*(int *)((int)this + 0x1d54) + 0x1530),param_1[0xd],param_1[0xb],
                 param_1[0xc]);
  }
  return;
}

