/*
 * FUN_18002cf90 at 18002cf90
 * undefined __cdecl FUN_18002cf90(undefined8 * param_1)
 * Address ranges: 18002cf90-18002cfb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002cf90(undefined8 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)param_1[1];
  uVar2 = FUN_180022bd8((longlong *)*param_1);
  *puVar1 = uVar2;
  return;
}

