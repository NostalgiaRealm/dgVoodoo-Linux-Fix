/*
 * FUN_10047554 at 10047554
 * undefined __stdcall FUN_10047554(undefined4 * param_1)
 * Address ranges: 10047554-100475ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10047554(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_100443b0(this,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],(uint *)param_1[6],
               param_1[7],param_1[8],*(char *)(param_1 + 9),
               CONCAT31((int3)((uint)(param_1 + 10) >> 8),*(undefined1 *)(param_1 + 10)));
  if (param_1[0xb] != 0) {
    FUN_100c3179((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),param_1[0xd],param_1[0xb],
                 param_1[0xc]);
  }
  return;
}

