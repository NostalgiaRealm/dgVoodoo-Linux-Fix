/*
 * FUN_1004a7a3 at 1004a7a3
 * undefined __stdcall FUN_1004a7a3(undefined4 * param_1)
 * Address ranges: 1004a7a3-1004a83f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004a7a3(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_10045d5d(this,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],
               (uint *)param_1[7],param_1[8],param_1[9],*(char *)(param_1 + 10),'\0');
  if (param_1[0xb] != 0) {
    FUN_100c3179((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),param_1[0xd],param_1[0xb],
                 param_1[0xc]);
  }
  return;
}

