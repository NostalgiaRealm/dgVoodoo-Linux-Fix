/*
 * FUN_100245fa at 100245fa
 * undefined __cdecl FUN_100245fa(undefined4 * param_1)
 * Address ranges: 100245fa-1002460f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100245fa(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)param_1[1];
  uVar2 = FUN_1001ca3f((int *)*param_1);
  *puVar1 = uVar2;
  return;
}

