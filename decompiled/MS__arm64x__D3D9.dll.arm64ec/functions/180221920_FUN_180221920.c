/*
 * FUN_180221920 at 180221920
 * undefined FUN_180221920(void)
 * Address ranges: 180221920-18022198f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_180221920(void)

{
  ushort local_20 [8];
  
  if (DAT_18024d8e0 == '\0') {
    thunk_FUN_180223a3c(local_20);
    DAT_18024d8e4 = (uint)local_20[0];
    DAT_18024d8e0 = '\x01';
  }
  DAT_18024d8e4 = DAT_180246050 + DAT_18024d8e4 * DAT_18024d8e4 & 0xffff;
  DAT_180246050 = DAT_180246050 + (DAT_18024d8e4 >> 2) & 0xffff;
  return (float)DAT_18024d8e4 / 65535.0;
}

