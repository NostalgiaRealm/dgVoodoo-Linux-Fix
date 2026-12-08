/*
 * FUN_18002c580 at 18002c580
 * undefined __fastcall FUN_18002c580(longlong * param_1)
 * Address ranges: 18002c580-18002c5b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002c580(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x2bac) = *(undefined4 *)(lVar1 + 0x2b7c);
  *(undefined4 *)(lVar1 + 0x2ba8) = *(undefined4 *)(lVar1 + 0x2b78);
  *(undefined4 *)(lVar1 + 0x2bb0) = *(undefined4 *)(lVar1 + 0x2b80);
  *(undefined4 *)(lVar1 + 0x2bd0) = *(undefined4 *)(lVar1 + 0x2ba0);
  return;
}

