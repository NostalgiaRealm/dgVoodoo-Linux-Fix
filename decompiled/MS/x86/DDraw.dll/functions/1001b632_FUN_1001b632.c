/*
 * FUN_1001b632 at 1001b632
 * uint __fastcall FUN_1001b632(int param_1, int param_2)
 * Address ranges: 1001b632-1001b657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1001b632(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_2 + 0x75 + param_1);
  *pbVar1 = *pbVar1 | (&DAT_100627b4)[param_2 * 8];
  return (uint)(byte)(&DAT_100627b7)[param_2 * 8] << 0x14 | (uint)(byte)(&DAT_100627b6)[param_2 * 8]
         | 0x10200;
}

