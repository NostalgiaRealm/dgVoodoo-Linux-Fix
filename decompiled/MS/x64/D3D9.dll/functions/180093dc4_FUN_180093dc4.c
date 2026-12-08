/*
 * FUN_180093dc4 at 180093dc4
 * undefined __fastcall FUN_180093dc4(longlong param_1)
 * Address ranges: 180093dc4-180093e05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180093dc4(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x110) != 0) {
    FUN_1800e0b8c(*(longlong **)(param_1 + 0x50),*(longlong *)(param_1 + 0x110),0);
    *(undefined8 *)(param_1 + 0x118) = 0;
  }
  FUN_18008e8cc((longlong *)(param_1 + 0x60),1,1);
  return;
}

