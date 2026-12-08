/*
 * FUN_10022506 at 10022506
 * undefined __stdcall FUN_10022506(void)
 * Address ranges: 10022506-10022544
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022506(void)

{
  if (DAT_100ba2b0 != (int *)0x0) {
    (**(code **)(*DAT_100ba2b0 + 0x30))();
    if (DAT_100ba2b0 != (int *)0x0) {
      (**(code **)*DAT_100ba2b0)(1);
    }
    DAT_100ba2b0 = (int *)0x0;
    FUN_100a9d2a(DAT_100ba2b4);
    DAT_100ba2b4 = (undefined4 *)0x0;
  }
  return;
}

