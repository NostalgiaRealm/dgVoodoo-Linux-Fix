/*
 * FUN_100530b0 at 100530b0
 * undefined FUN_100530b0(void)
 * Address ranges: 100530b0-100530ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100530b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_100894d0(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_100a4a54;
    puVar1[1] = param_1;
  }
  return puVar1;
}

