/*
 * FUN_1003ad17 at 1003ad17
 * undefined __thiscall FUN_1003ad17(void * this, undefined4 * param_1)
 * Address ranges: 1003ad17-1003ad85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003ad17(void *this,undefined4 *param_1)

{
  void *this_00;
  undefined4 local_8;
  
  this_00 = (void *)*param_1;
  local_8 = CONCAT31((int3)((uint)this >> 8),*(undefined1 *)(param_1 + 6));
  FUN_10038250(this_00,param_1[1],param_1[2],(undefined4 *)param_1[3],param_1[4],
               (undefined4 *)param_1[5],local_8);
  if (param_1[7] != 0) {
    FUN_100a0379((void *)(*(int *)((int)this_00 + 0xd9b8) + 0x1530),param_1[9],param_1[7],param_1[8]
                );
  }
  return;
}

