/*
 * FUN_1800552d8 at 1800552d8
 * undefined __fastcall FUN_1800552d8(undefined8 * param_1)
 * Address ranges: 1800552d8-1800552fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800552d8(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR_FUN_180100060;
    FUN_1800f9cf0(puVar1);
  }
  return;
}

