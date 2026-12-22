/*
 * FUN_10088712 at 10088712
 * undefined __cdecl FUN_10088712(undefined4 * param_1)
 * Address ranges: 10088712-10088734
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10088712(undefined4 *param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = param_1[2];
  this = (void *)*param_1;
  *(undefined1 *)(param_1[1] + 0xd5a) = *(undefined1 *)(param_1 + 3);
  FUN_100b97f6(this,iVar1,0);
  return;
}

