/*
 * FUN_1001b54c at 1001b54c
 * undefined __cdecl FUN_1001b54c(undefined4 * param_1)
 * Address ranges: 1001b54c-1001b56e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1001b54c(undefined4 *param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = param_1[2];
  this = (void *)*param_1;
  *(undefined1 *)(param_1[1] + 0xd5a) = *(undefined1 *)(param_1 + 3);
  FUN_1004969a(this,iVar1,0);
  return;
}

