/*
 * FUN_100184c9 at 100184c9
 * undefined __cdecl FUN_100184c9(undefined4 * param_1)
 * Address ranges: 100184c9-100184ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100184c9(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *this;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  this = (void *)param_1[1];
  iVar2 = param_1[2];
  *(undefined4 *)((int)this + 0x43d0) = param_1[3];
  FUN_1000867f(this,puVar1,puVar1 + iVar2,'\x01');
  return;
}

