/*
 * FUN_180092cbc at 180092cbc
 * undefined __fastcall FUN_180092cbc(longlong param_1)
 * Address ranges: 180092cbc-180092cfd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180092cbc(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x110) != 0) {
    FUN_1800de968(*(longlong **)(param_1 + 0x50),*(longlong *)(param_1 + 0x110),0);
    *(undefined8 *)(param_1 + 0x118) = 0;
  }
  FUN_18008d848((longlong *)(param_1 + 0x60),1,1);
  return;
}

