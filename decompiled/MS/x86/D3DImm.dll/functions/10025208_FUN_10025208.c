/*
 * FUN_10025208 at 10025208
 * undefined __thiscall FUN_10025208(void * this, undefined4 * param_1)
 * Address ranges: 10025208-10025276
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10025208(void *this,undefined4 *param_1)

{
  void *this_00;
  undefined4 local_8;
  
  this_00 = (void *)*param_1;
  local_8 = CONCAT31((int3)((uint)this >> 8),*(undefined1 *)(param_1 + 6));
  FUN_10023140(this_00,param_1[1],(undefined4 *)param_1[2],(undefined4 *)param_1[3],
               (undefined4 *)param_1[4],(undefined4 *)param_1[5],local_8);
  if (param_1[7] != 0) {
    FUN_10056aa4((void *)(*(int *)((int)this_00 + 0x1d54) + 0x1530),param_1[9],param_1[7],param_1[8]
                );
  }
  return;
}

