/*
 * FUN_10025f2f at 10025f2f
 * undefined __cdecl FUN_10025f2f(undefined4 * param_1)
 * Address ranges: 10025f2f-10025f87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10025f2f(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_10023400(this,param_1[1],param_1[2],(undefined4 *)param_1[3],param_1[4],
               (uint)*(byte *)(param_1 + 5));
  if (param_1[6] != 0) {
    FUN_10056c58((void *)(*(int *)((int)this + 0x1d54) + 0x1530),param_1[8],param_1[6],param_1[7]);
  }
  return;
}

