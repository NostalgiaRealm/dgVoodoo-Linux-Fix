/*
 * FUN_18002b400 at 18002b400
 * undefined __fastcall FUN_18002b400(longlong * param_1)
 * Address ranges: 18002b400-18002b441
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002b400(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x2bb4) = *(undefined4 *)(lVar1 + 0x2b84);
  *(undefined4 *)(lVar1 + 0x2bb8) = *(undefined4 *)(lVar1 + 0x2b88);
  *(undefined8 *)(lVar1 + 0x2bc0) = *(undefined8 *)(lVar1 + 0x2b90);
  *(undefined4 *)(lVar1 + 0x2bc8) = *(undefined4 *)(lVar1 + 0x2b98);
  *(undefined4 *)(lVar1 + 0x2bcc) = *(undefined4 *)(lVar1 + 0x2b9c);
  return;
}

