/*
 * FUN_18002d8c8 at 18002d8c8
 * undefined __cdecl FUN_18002d8c8(longlong * param_1)
 * Address ranges: 18002d8c8-18002d8f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002d8c8(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x2ba8) = *(undefined4 *)(lVar1 + 0x2b78);
  *(undefined4 *)(lVar1 + 0x2bac) = *(undefined4 *)(lVar1 + 0x2b7c);
  *(undefined4 *)(lVar1 + 0x2bb0) = *(undefined4 *)(lVar1 + 0x2b80);
  *(undefined4 *)(lVar1 + 0x2bd0) = *(undefined4 *)(lVar1 + 0x2ba0);
  return;
}

