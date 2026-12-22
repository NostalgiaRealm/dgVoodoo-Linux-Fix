/*
 * FUN_1004bb10 at 1004bb10
 * undefined FUN_1004bb10(void)
 * Address ranges: 1004bb10-1004bb87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_1004bb10(void)

{
  ushort local_20 [8];
  
  if (DAT_100ac928 == '\0') {
    (*(code *)PTR_FUN_100aa0b0)(local_20);
    DAT_100ac924 = (uint)local_20[0];
    DAT_100ac928 = '\x01';
  }
  DAT_100ac924 = DAT_100ac458 + DAT_100ac924 * DAT_100ac924 & 0xffff;
  DAT_100ac458 = DAT_100ac458 + (DAT_100ac924 >> 2) & 0xffff;
  return (float)DAT_100ac924 / 65535.0;
}

