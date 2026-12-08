/*
 * FUN_1004f570 at 1004f570
 * undefined FUN_1004f570(void)
 * Address ranges: 1004f570-1004f5bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1004f570(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10081d30(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_1009ca34;
    puVar1[1] = param_1;
  }
  return puVar1;
}

