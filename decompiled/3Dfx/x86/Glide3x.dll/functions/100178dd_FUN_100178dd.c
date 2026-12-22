/*
 * FUN_100178dd at 100178dd
 * undefined __cdecl FUN_100178dd(undefined4 * param_1)
 * Address ranges: 100178dd-100178f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100178dd(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)param_1[1];
  uVar2 = FUN_10010f30((int *)*param_1);
  *puVar1 = uVar2;
  return;
}

