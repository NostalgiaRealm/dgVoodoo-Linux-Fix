/*
 * FUN_1801ba930 at 1801ba930
 * undefined FUN_1801ba930(void)
 * Address ranges: 1801ba930-1801ba94b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ba930(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  longlong lVar1;
  
  lVar1 = FUN_1801b9270();
  if (lVar1 != 0) {
    *(undefined1 *)(lVar1 + 0x2c) = param_3;
  }
  return;
}

