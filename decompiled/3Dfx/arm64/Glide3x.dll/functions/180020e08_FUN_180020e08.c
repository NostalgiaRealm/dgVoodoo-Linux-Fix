/*
 * FUN_180020e08 at 180020e08
 * undefined __cdecl FUN_180020e08(undefined8 * param_1)
 * Address ranges: 180020e08-180020e2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020e08(undefined8 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)param_1[1];
  uVar2 = FUN_1800175d0((longlong *)*param_1);
  *puVar1 = uVar2;
  return;
}

