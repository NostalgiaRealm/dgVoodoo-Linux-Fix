/*
 * FUN_10073256 at 10073256
 * uint __fastcall FUN_10073256(int param_1, int param_2)
 * Address ranges: 10073256-1007327b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10073256(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_2 + 0x75 + param_1);
  *pbVar1 = *pbVar1 | (&DAT_100b10ec)[param_2 * 8];
  return (uint)(byte)(&DAT_100b10ef)[param_2 * 8] << 0x14 | (uint)(byte)(&DAT_100b10ee)[param_2 * 8]
         | 0x10200;
}

