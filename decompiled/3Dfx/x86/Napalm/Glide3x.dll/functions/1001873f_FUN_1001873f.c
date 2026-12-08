/*
 * FUN_1001873f at 1001873f
 * undefined __cdecl FUN_1001873f(undefined4 * param_1)
 * Address ranges: 1001873f-10018769
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1001873f(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *this;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  this = (void *)param_1[1];
  iVar2 = param_1[2];
  *(undefined4 *)((int)this + 0x43d0) = param_1[3];
  FUN_10008779(this,puVar1,puVar1 + iVar2,puVar1 + iVar2 * 2,'\x01');
  return;
}

