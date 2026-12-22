/*
 * FUN_100512d0 at 100512d0
 * undefined FUN_100512d0(void)
 * Address ranges: 100512d0-10051347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_100512d0(void)

{
  ushort local_20 [8];
  
  if (DAT_100b4af8 == '\0') {
    (*(code *)PTR_FUN_100b20b0)(local_20);
    DAT_100b4af4 = (uint)local_20[0];
    DAT_100b4af8 = '\x01';
  }
  DAT_100b4af4 = DAT_100b4628 + DAT_100b4af4 * DAT_100b4af4 & 0xffff;
  DAT_100b4628 = DAT_100b4628 + (DAT_100b4af4 >> 2) & 0xffff;
  return (float)DAT_100b4af4 / 65535.0;
}

