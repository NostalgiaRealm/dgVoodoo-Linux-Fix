/*
 * FUN_1001beda at 1001beda
 * undefined __cdecl FUN_1001beda(undefined4 * param_1)
 * Address ranges: 1001beda-1001befc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1001beda(undefined4 *param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = param_1[2];
  this = (void *)*param_1;
  *(undefined1 *)(param_1[1] + 0xd5a) = *(undefined1 *)(param_1 + 3);
  FUN_10049523(this,iVar1,0);
  return;
}

