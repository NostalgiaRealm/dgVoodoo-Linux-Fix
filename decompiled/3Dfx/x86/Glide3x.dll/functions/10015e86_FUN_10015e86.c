/*
 * FUN_10015e86 at 10015e86
 * undefined __cdecl FUN_10015e86(undefined4 * param_1)
 * Address ranges: 10015e86-10015ea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10015e86(undefined4 *param_1)

{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)param_1[1];
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 *)((int)this + 0x4038) = param_1[3];
  FUN_10008051(this,puVar1,'\x01');
  return;
}

