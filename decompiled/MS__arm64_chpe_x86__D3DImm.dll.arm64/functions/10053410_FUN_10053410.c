/*
 * FUN_10053410 at 10053410
 * undefined FUN_10053410(void)
 * Address ranges: 10053410-1005345f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10053410(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_100894d0(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = param_1;
    *puVar1 = &PTR_FUN_100a4a8c;
  }
  return puVar1;
}

