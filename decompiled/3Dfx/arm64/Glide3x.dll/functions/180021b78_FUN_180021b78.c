/*
 * FUN_180021b78 at 180021b78
 * undefined __cdecl FUN_180021b78(undefined8 * param_1)
 * Address ranges: 180021b78-180021b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021b78(undefined8 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)param_1[1];
  uVar2 = FUN_180017cd8((longlong *)*param_1);
  *puVar1 = uVar2;
  return;
}

