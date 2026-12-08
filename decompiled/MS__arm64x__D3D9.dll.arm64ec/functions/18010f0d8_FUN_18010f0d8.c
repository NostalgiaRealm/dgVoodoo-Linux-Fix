/*
 * FUN_18010f0d8 at 18010f0d8
 * undefined FUN_18010f0d8(void)
 * Address ranges: 18010f0d8-18010f103
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18010f0d8(longlong param_1,uint param_2)

{
  if (-1 < (int)param_2) {
    *(byte *)(param_1 + 0x14 + (longlong)((int)param_2 >> 3)) =
         *(byte *)(param_1 + 0x14 + (longlong)((int)param_2 >> 3)) &
         ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
  }
  return;
}

