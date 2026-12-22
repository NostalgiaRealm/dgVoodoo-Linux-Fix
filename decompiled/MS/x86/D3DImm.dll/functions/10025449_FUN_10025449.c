/*
 * FUN_10025449 at 10025449
 * undefined __cdecl FUN_10025449(undefined4 * param_1)
 * Address ranges: 10025449-100254b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10025449(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_10023310(this,param_1[1],param_1[2],(undefined4 *)param_1[3],param_1[4],param_1[5],
               CONCAT31((int3)((uint)(param_1 + 6) >> 8),*(undefined1 *)(param_1 + 6)));
  if (param_1[7] != 0) {
    FUN_10056c58((void *)(*(int *)((int)this + 0x1d54) + 0x1530),param_1[9],param_1[7],param_1[8]);
  }
  return;
}

