/*
 * FUN_100726f1 at 100726f1
 * undefined __cdecl FUN_100726f1(undefined4 * param_1)
 * Address ranges: 100726f1-10072713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100726f1(undefined4 *param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = param_1[2];
  this = (void *)*param_1;
  *(undefined1 *)(param_1[1] + 0xd5a) = *(undefined1 *)(param_1 + 3);
  FUN_10096806(this,iVar1,0);
  return;
}

