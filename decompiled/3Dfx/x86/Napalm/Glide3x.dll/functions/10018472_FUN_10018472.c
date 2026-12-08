/*
 * FUN_10018472 at 10018472
 * undefined __cdecl FUN_10018472(undefined4 * param_1)
 * Address ranges: 10018472-1001848f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10018472(undefined4 *param_1)

{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)param_1[1];
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 *)((int)this + 0x43d0) = param_1[3];
  FUN_100085fb(this,puVar1,'\x01');
  return;
}

