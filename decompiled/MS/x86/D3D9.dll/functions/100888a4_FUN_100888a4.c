/*
 * FUN_100888a4 at 100888a4
 * undefined __cdecl FUN_100888a4(undefined4 * param_1)
 * Address ranges: 100888a4-100888c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100888a4(undefined4 *param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = param_1[2];
  this = (void *)*param_1;
  *(undefined1 *)(param_1[1] + 0xd5a) = *(undefined1 *)(param_1 + 3);
  FUN_100b8f3f(this,iVar1,0);
  return;
}

