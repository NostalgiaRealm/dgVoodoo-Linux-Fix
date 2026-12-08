/*
 * FUN_1004f810 at 1004f810
 * undefined FUN_1004f810(void)
 * Address ranges: 1004f810-1004f85f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1004f810(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10081d30(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = param_1;
    *puVar1 = &PTR_FUN_1009cbd8;
  }
  return puVar1;
}

