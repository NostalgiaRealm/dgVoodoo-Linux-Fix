/*
 * FUN_1004c29d at 1004c29d
 * undefined __cdecl FUN_1004c29d(undefined4 * param_1)
 * Address ranges: 1004c29d-1004c2ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1004c29d(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_100d6524;
    FUN_100d019c(puVar1);
  }
  return;
}

