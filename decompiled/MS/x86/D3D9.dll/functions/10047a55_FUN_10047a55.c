/*
 * FUN_10047a55 at 10047a55
 * undefined __cdecl FUN_10047a55(undefined4 * param_1)
 * Address ranges: 10047a55-10047aad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10047a55(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_100443f0(this,param_1[1],param_1[2],(undefined4 *)param_1[3],(undefined4 *)param_1[4],
               (uint)*(byte *)(param_1 + 5));
  if (param_1[6] != 0) {
    FUN_100c3179((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),param_1[8],param_1[6],param_1[7]);
  }
  return;
}

