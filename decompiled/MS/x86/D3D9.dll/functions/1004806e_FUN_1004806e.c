/*
 * FUN_1004806e at 1004806e
 * undefined __stdcall FUN_1004806e(undefined4 * param_1)
 * Address ranges: 1004806e-100480fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004806e(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_10044420(this,param_1[1],param_1[2],param_1[3],param_1[4],(uint *)param_1[5],param_1[6],
               param_1[7],*(char *)(param_1 + 8),
               CONCAT31((int3)((uint)(param_1 + 9) >> 8),*(undefined1 *)(param_1 + 9)));
  if (param_1[10] != 0) {
    FUN_100c3179((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),param_1[0xc],param_1[10],
                 param_1[0xb]);
  }
  return;
}

