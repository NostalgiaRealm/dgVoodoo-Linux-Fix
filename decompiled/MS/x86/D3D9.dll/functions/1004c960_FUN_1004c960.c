/*
 * FUN_1004c960 at 1004c960
 * undefined __cdecl FUN_1004c960(undefined4 * param_1)
 * Address ranges: 1004c960-1004c97d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1004c960(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_100d69a4;
    FUN_100d0aac(puVar1);
  }
  return;
}

