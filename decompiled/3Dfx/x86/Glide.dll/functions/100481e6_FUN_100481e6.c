/*
 * FUN_100481e6 at 100481e6
 * undefined __fastcall FUN_100481e6(int param_1, uint param_2)
 * Address ranges: 100481e6-10048211
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100481e6(int param_1,uint param_2)

{
  byte *pbVar1;
  
  if (param_2 != 0) {
    pbVar1 = (byte *)((param_2 & 0xff) + *(int *)(param_1 + 0x30));
    *pbVar1 = *pbVar1 & ~(('\x01' << ((byte)(param_2 >> 0x14) & 7)) + -1 <<
                         ((byte)(param_2 >> 0x12) & 3));
  }
  return;
}

