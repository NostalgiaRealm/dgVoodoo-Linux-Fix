/*
 * FUN_180035fd0 at 180035fd0
 * float __cdecl FUN_180035fd0(void)
 * Address ranges: 180035fd0-180036047
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_180035fd0(void)

{
  LARGE_INTEGER local_20 [2];
  
  if (DAT_18006ea74 == '\0') {
    QueryPerformanceCounter(local_20);
    DAT_18006ea70 = (uint)(ushort)local_20[0]._0_2_;
    DAT_18006ea74 = '\x01';
  }
  DAT_18006ea70 = DAT_18006e894 + DAT_18006ea70 * DAT_18006ea70 & 0xffff;
  DAT_18006e894 = DAT_18006e894 + (DAT_18006ea70 >> 2) & 0xffff;
  return (float)DAT_18006ea70 / 65535.0;
}

