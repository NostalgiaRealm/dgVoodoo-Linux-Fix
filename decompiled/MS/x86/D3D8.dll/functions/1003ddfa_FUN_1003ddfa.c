/*
 * FUN_1003ddfa at 1003ddfa
 * undefined __cdecl FUN_1003ddfa(undefined4 * param_1)
 * Address ranges: 1003ddfa-1003de64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1003ddfa(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_10039ddd(this,param_1[1],param_1[2],param_1[3],(undefined4 *)param_1[4],param_1[5],
               (undefined4 *)param_1[6],'\0');
  if (param_1[7] != 0) {
    FUN_100a0379((void *)(*(int *)((int)this + 0xd9b8) + 0x1530),param_1[9],param_1[7],param_1[8]);
  }
  return;
}

