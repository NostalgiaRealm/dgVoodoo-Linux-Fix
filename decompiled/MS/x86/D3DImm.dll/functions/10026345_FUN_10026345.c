/*
 * FUN_10026345 at 10026345
 * undefined __stdcall FUN_10026345(undefined4 * param_1)
 * Address ranges: 10026345-100263e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10026345(undefined4 *param_1)

{
  void *this;
  undefined4 local_8;
  
  this = (void *)*param_1;
  local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(param_1 + 9));
  FUN_100232a0(this,param_1[1],param_1[2],param_1[3],param_1[4],(uint *)param_1[5],param_1[6],
               param_1[7],*(char *)(param_1 + 8),local_8);
  if (param_1[10] != 0) {
    FUN_10056aa4((void *)(*(int *)((int)this + 0x1d54) + 0x1530),param_1[0xc],param_1[10],
                 param_1[0xb]);
  }
  return;
}

