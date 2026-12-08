/*
 * FUN_10027d8c at 10027d8c
 * undefined __stdcall FUN_10027d8c(undefined4 * param_1)
 * Address ranges: 10027d8c-10027e0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10027d8c(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_1002464a(this,param_1[1],(void *)param_1[2],param_1[3],(ushort *)param_1[4],param_1[5],
               param_1[6],*(byte *)(param_1 + 7));
  if (param_1[8] != 0) {
    FUN_10056aa4((void *)(*(int *)((int)this + 0x1d54) + 0x1530),param_1[10],param_1[8],param_1[9]);
  }
  return;
}

