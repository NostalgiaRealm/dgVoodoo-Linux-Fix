/*
 * FUN_10019f1e at 10019f1e
 * undefined __cdecl FUN_10019f1e(undefined4 * param_1)
 * Address ranges: 10019f1e-10019f33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10019f1e(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)param_1[1];
  uVar2 = FUN_10012350((int *)*param_1);
  *puVar1 = uVar2;
  return;
}

