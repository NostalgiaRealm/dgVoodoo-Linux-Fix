/*
 * FUN_10073ef0 at 10073ef0
 * undefined FUN_10073ef0(void)
 * Address ranges: 10073ef0-10073f4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_10073ef0(undefined8 param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  
  if ((param_3 & 0xf0) == 0x30) {
    pbVar1 = (byte *)(param_2 + 0x1f2);
  }
  else {
    if ((param_3 & 0xf0) != 0x40) {
      if ((param_3 & 0x100) != 0) {
        return 0xff;
      }
      return 0xe4;
    }
    pbVar1 = (byte *)(param_2 + 499);
  }
  bVar2 = *pbVar1;
  if ((param_3 >> 8 & 1) != 0) {
    bVar2 = bVar2 >> 6;
    bVar2 = bVar2 | (bVar2 | (bVar2 | bVar2 << 2) << 2) << 2;
  }
  return bVar2;
}

