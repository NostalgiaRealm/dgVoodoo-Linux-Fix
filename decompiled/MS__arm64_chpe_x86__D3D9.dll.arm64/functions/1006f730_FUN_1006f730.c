/*
 * FUN_1006f730 at 1006f730
 * undefined FUN_1006f730(void)
 * Address ranges: 1006f730-1006f757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006f730(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_1015fb08;
    FUN_101326d0(puVar1,0x40);
    return;
  }
  return;
}

