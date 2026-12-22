/*
 * FUN_1003e8c1 at 1003e8c1
 * undefined __cdecl FUN_1003e8c1(undefined4 * param_1)
 * Address ranges: 1003e8c1-1003e92b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1003e8c1(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_1003a83c(this,param_1[1],param_1[2],param_1[3],(undefined4 *)param_1[4],param_1[5],param_1[6],
               '\0');
  if (param_1[7] != 0) {
    FUN_100a0ec6((void *)(*(int *)((int)this + 0xd9b8) + 0x1530),param_1[9],param_1[7],param_1[8]);
  }
  return;
}

