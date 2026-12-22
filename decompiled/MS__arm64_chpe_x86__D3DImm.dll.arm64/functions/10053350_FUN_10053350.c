/*
 * FUN_10053350 at 10053350
 * undefined FUN_10053350(void)
 * Address ranges: 10053350-1005339f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10053350(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_100894d0(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = param_1;
    *puVar1 = &PTR_FUN_100a4bf8;
  }
  return puVar1;
}

