/*
 * FUN_18001dcf0 at 18001dcf0
 * undefined __fastcall FUN_18001dcf0(undefined8 * param_1)
 * Address ranges: 18001dcf0-18001dd09
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001dcf0(undefined8 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)param_1[1];
  uVar2 = FUN_1800152e0((longlong *)*param_1);
  *puVar1 = uVar2;
  return;
}

