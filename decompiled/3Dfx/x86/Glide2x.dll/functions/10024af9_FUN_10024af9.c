/*
 * FUN_10024af9 at 10024af9
 * undefined __cdecl FUN_10024af9(undefined4 * param_1)
 * Address ranges: 10024af9-10024b0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10024af9(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)param_1[1];
  uVar2 = FUN_1001cf88((int *)*param_1);
  *puVar1 = uVar2;
  return;
}

