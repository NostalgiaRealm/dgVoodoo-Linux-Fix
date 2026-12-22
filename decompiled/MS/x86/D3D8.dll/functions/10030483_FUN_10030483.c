/*
 * FUN_10030483 at 10030483
 * undefined __cdecl FUN_10030483(undefined4 * param_1)
 * Address ranges: 10030483-100304bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10030483(undefined4 *param_1)

{
  void *this;
  uint uVar1;
  
  this = (void *)*param_1;
  uVar1 = param_1[2];
  FUN_1009b1dc(this,uVar1,(void *)param_1[1],(int)(param_1 + 4),param_1[3]);
  FUN_1009970b(this,uVar1,0,1,0xac3);
  return;
}

