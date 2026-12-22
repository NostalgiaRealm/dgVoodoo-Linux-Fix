/*
 * FUN_1801ba308 at 1801ba308
 * undefined FUN_1801ba308(void)
 * Address ranges: 1801ba308-1801ba323
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ba308(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  
  lVar1 = FUN_1801b8bc8();
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0x20) = param_3;
  }
  return;
}

