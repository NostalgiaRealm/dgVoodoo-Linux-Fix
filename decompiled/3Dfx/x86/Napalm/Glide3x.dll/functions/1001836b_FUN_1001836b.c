/*
 * FUN_1001836b at 1001836b
 * undefined __cdecl FUN_1001836b(undefined4 * param_1)
 * Address ranges: 1001836b-10018388
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1001836b(undefined4 *param_1)

{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)param_1[1];
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 *)((int)this + 0x43d0) = param_1[3];
  FUN_100085dd(this,puVar1,'\x01');
  return;
}

