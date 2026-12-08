/*
 * FUN_1003a4f1 at 1003a4f1
 * undefined __cdecl FUN_1003a4f1(undefined4 * param_1)
 * Address ranges: 1003a4f1-1003a52a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1003a4f1(undefined4 *param_1)

{
  void *this;
  uint uVar1;
  
  this = (void *)*param_1;
  uVar1 = param_1[2];
  FUN_100bcdb7(this,uVar1,(void *)param_1[1],(int)(param_1 + 4),param_1[3]);
  FUN_100bb271(this,uVar1,0,1,0xac3);
  return;
}

