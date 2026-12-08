/*
 * FUN_1004a492 at 1004a492
 * undefined __cdecl FUN_1004a492(undefined4 * param_1)
 * Address ranges: 1004a492-1004a4ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1004a492(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_10045612(this,(undefined4 *)param_1[1],param_1[2],param_1[3],(undefined4 *)param_1[4],0,
               param_1[5],'\x01');
  if (param_1[6] != 0) {
    FUN_100c28aa((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),param_1[8],param_1[6],param_1[7]);
  }
  return;
}

