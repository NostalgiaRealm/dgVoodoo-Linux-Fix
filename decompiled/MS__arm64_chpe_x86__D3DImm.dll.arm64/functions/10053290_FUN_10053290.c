/*
 * FUN_10053290 at 10053290
 * undefined FUN_10053290(void)
 * Address ranges: 10053290-100532df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10053290(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_100894d0(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_100a4cd4;
    puVar1[1] = param_1;
  }
  return puVar1;
}

