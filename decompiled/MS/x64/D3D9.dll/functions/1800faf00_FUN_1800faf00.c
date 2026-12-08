/*
 * FUN_1800faf00 at 1800faf00
 * float __fastcall FUN_1800faf00(void)
 * Address ranges: 1800faf00-1800faf63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_1800faf00(void)

{
  LARGE_INTEGER local_res8 [4];
  
  if (DAT_180112ec0 == '\0') {
    QueryPerformanceCounter(local_res8);
    DAT_180112ec4 = (uint)(ushort)local_res8[0]._0_2_;
    DAT_180112ec0 = '\x01';
  }
  DAT_180112ec4 = DAT_180112ec4 * DAT_180112ec4 + DAT_18010f044 & 0xffff;
  DAT_18010f044 = (DAT_180112ec4 >> 2) + DAT_18010f044 & 0xffff;
  return (float)DAT_180112ec4 / 65535.0;
}

