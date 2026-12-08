/*
 * FUN_10049a61 at 10049a61
 * undefined __cdecl FUN_10049a61(undefined4 * param_1)
 * Address ranges: 10049a61-10049acb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10049a61(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_10045612(this,(undefined4 *)param_1[1],param_1[2],param_1[3],(undefined4 *)param_1[4],
               param_1[5],param_1[6],'\0');
  if (param_1[7] != 0) {
    FUN_100c28aa((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),param_1[9],param_1[7],param_1[8]);
  }
  return;
}

