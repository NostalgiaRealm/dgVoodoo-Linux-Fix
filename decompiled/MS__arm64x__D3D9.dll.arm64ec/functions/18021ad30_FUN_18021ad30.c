/*
 * FUN_18021ad30 at 18021ad30
 * undefined FUN_18021ad30(void)
 * Address ranges: 18021ad30-18021ad9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_18021ad30(void)

{
  ushort local_20 [8];
  
  if (DAT_1802468c0 == '\0') {
    thunk_FUN_18021ce3c(local_20);
    DAT_1802468c4 = (uint)local_20[0];
    DAT_1802468c0 = '\x01';
  }
  DAT_1802468c4 = DAT_18023f050 + DAT_1802468c4 * DAT_1802468c4 & 0xffff;
  DAT_18023f050 = DAT_18023f050 + (DAT_1802468c4 >> 2) & 0xffff;
  return (float)DAT_1802468c4 / 65535.0;
}

