/*
 * FUN_1001b39c at 1001b39c
 * undefined __cdecl FUN_1001b39c(undefined4 * param_1)
 * Address ranges: 1001b39c-1001b3d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1001b39c(undefined4 *param_1)

{
  void *this;
  uint uVar1;
  
  this = (void *)*param_1;
  uVar1 = param_1[2];
  FUN_10052ceb(this,uVar1,(void *)param_1[1],(int)(param_1 + 4),param_1[3]);
  FUN_100526ac(this,uVar1,0,1,0xac3);
  return;
}

