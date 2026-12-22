/*
 * FUN_1800f8810 at 1800f8810
 * float __fastcall FUN_1800f8810(void)
 * Address ranges: 1800f8810-1800f8873
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_1800f8810(void)

{
  LARGE_INTEGER local_res8 [4];
  
  if (DAT_18010fcc0 == '\0') {
    QueryPerformanceCounter(local_res8);
    DAT_18010fcc4 = (uint)(ushort)local_res8[0]._0_2_;
    DAT_18010fcc0 = '\x01';
  }
  DAT_18010fcc4 = DAT_18010fcc4 * DAT_18010fcc4 + DAT_18010c044 & 0xffff;
  DAT_18010c044 = (DAT_18010fcc4 >> 2) + DAT_18010c044 & 0xffff;
  return (float)DAT_18010fcc4 / 65535.0;
}

