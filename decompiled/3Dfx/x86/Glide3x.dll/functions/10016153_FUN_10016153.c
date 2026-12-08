/*
 * FUN_10016153 at 10016153
 * undefined __cdecl FUN_10016153(undefined4 * param_1)
 * Address ranges: 10016153-1001617d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10016153(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *this;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  this = (void *)param_1[1];
  iVar2 = param_1[2];
  *(undefined4 *)((int)this + 0x4038) = param_1[3];
  FUN_100081cf(this,puVar1,puVar1 + iVar2,puVar1 + iVar2 * 2,'\x01');
  return;
}

