/*
 * FUN_1004a9dd at 1004a9dd
 * undefined __stdcall FUN_1004a9dd(undefined4 * param_1)
 * Address ranges: 1004a9dd-1004aa76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004a9dd(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_10045660(this,param_1[1],param_1[2],param_1[3],param_1[4],0,param_1[5],(uint *)param_1[6],
               param_1[7],param_1[8],*(char *)(param_1 + 9),'\x01');
  if (param_1[10] != 0) {
    FUN_100c28aa((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),param_1[0xc],param_1[10],
                 param_1[0xb]);
  }
  return;
}

