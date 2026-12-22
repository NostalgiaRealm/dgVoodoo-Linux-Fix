/*
 * FUN_10019e79 at 10019e79
 * undefined __cdecl FUN_10019e79(undefined4 * param_1)
 * Address ranges: 10019e79-10019e8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10019e79(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)param_1[1];
  uVar2 = FUN_10012289((int *)*param_1);
  *puVar1 = uVar2;
  return;
}

