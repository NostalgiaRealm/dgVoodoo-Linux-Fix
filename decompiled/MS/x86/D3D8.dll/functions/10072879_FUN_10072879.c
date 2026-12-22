/*
 * FUN_10072879 at 10072879
 * undefined __cdecl FUN_10072879(undefined4 * param_1)
 * Address ranges: 10072879-1007289b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10072879(undefined4 *param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = param_1[2];
  this = (void *)*param_1;
  *(undefined1 *)(param_1[1] + 0xd5a) = *(undefined1 *)(param_1 + 3);
  FUN_10097332(this,iVar1,0);
  return;
}

