/*
 * FUN_1004a1e8 at 1004a1e8
 * undefined __cdecl FUN_1004a1e8(undefined4 * param_1)
 * Address ranges: 1004a1e8-1004a252
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1004a1e8(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_10045d0e(this,param_1[1],param_1[2],param_1[3],(undefined4 *)param_1[4],param_1[5],
               (undefined4 *)param_1[6],'\0');
  if (param_1[7] != 0) {
    FUN_100c3179((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),param_1[9],param_1[7],param_1[8]);
  }
  return;
}

