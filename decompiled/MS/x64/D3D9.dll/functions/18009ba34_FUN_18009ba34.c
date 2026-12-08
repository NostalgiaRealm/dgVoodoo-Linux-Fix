/*
 * FUN_18009ba34 at 18009ba34
 * undefined __fastcall FUN_18009ba34(longlong * param_1)
 * Address ranges: 18009ba34-18009ba55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009ba34(longlong *param_1)

{
  undefined8 *puVar1;
  
  if (*param_1 != 0) {
    puVar1 = (undefined8 *)(*param_1 + 0x100);
    (**(code **)*puVar1)(puVar1,1);
  }
  return;
}

