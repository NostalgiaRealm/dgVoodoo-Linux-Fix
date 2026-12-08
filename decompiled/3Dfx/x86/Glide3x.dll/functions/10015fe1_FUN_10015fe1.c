/*
 * FUN_10015fe1 at 10015fe1
 * undefined __cdecl FUN_10015fe1(undefined4 * param_1)
 * Address ranges: 10015fe1-10016007
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10015fe1(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *this;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  this = (void *)param_1[1];
  iVar2 = param_1[2];
  *(undefined4 *)((int)this + 0x4038) = param_1[3];
  FUN_100080f3(this,puVar1,puVar1 + iVar2,'\x01');
  return;
}

