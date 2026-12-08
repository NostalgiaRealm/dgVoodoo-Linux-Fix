/*
 * FUN_1001bfc6 at 1001bfc6
 * uint __fastcall FUN_1001bfc6(int param_1, int param_2)
 * Address ranges: 1001bfc6-1001bfeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1001bfc6(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0x75 + param_2);
  *pbVar1 = *pbVar1 | (&DAT_100627b8)[param_2 * 8];
  return (uint)(byte)(&DAT_100627bb)[param_2 * 8] << 0x14 | (uint)(byte)(&DAT_100627ba)[param_2 * 8]
         | 0x10200;
}

