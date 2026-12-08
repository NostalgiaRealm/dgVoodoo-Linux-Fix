/*
 * FUN_18002812c at 18002812c
 * undefined __fastcall FUN_18002812c(longlong param_1)
 * Address ranges: 18002812c-180028169
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002812c(longlong param_1)

{
  SetRect((LPRECT)(param_1 + 0x34),0,0,0,0);
  *(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) & 0xfe;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  return;
}

