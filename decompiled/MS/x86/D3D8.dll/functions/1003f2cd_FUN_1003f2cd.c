/*
 * FUN_1003f2cd at 1003f2cd
 * undefined __cdecl FUN_1003f2cd(undefined4 * param_1)
 * Address ranges: 1003f2cd-1003f329
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1003f2cd(undefined4 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  FUN_1003a83c(this,param_1[1],param_1[2],param_1[3],(undefined4 *)param_1[4],0,param_1[5],'\x01');
  if (param_1[6] != 0) {
    FUN_100a0ec6((void *)(*(int *)((int)this + 0xd9b8) + 0x1530),param_1[8],param_1[6],param_1[7]);
  }
  return;
}

