/*
 * FUN_10089381 at 10089381
 * uint __fastcall FUN_10089381(int param_1, int param_2)
 * Address ranges: 10089381-100893a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10089381(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0x75 + param_2);
  *pbVar1 = *pbVar1 | (&DAT_100d3608)[param_2 * 8];
  return (uint)(byte)(&DAT_100d360b)[param_2 * 8] << 0x14 | (uint)(byte)(&DAT_100d360a)[param_2 * 8]
         | 0x10200;
}

