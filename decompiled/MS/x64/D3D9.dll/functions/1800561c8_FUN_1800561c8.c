/*
 * FUN_1800561c8 at 1800561c8
 * undefined __fastcall FUN_1800561c8(undefined8 * param_1)
 * Address ranges: 1800561c8-1800561ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800561c8(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR_FUN_180102c40;
    FUN_1800fc3d0(puVar1);
  }
  return;
}

