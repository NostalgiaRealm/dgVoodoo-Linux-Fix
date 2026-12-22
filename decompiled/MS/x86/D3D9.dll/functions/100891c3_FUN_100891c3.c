/*
 * FUN_100891c3 at 100891c3
 * uint __fastcall FUN_100891c3(int param_1, int param_2)
 * Address ranges: 100891c3-100891e8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100891c3(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_2 + 0x75 + param_1);
  *pbVar1 = *pbVar1 | (&DAT_100d3204)[param_2 * 8];
  return (uint)(byte)(&DAT_100d3207)[param_2 * 8] << 0x14 | (uint)(byte)(&DAT_100d3206)[param_2 * 8]
         | 0x10200;
}

