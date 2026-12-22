/*
 * FUN_10016c48 at 10016c48
 * undefined FUN_10016c48(void)
 * Address ranges: 10016c48-10016caf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10016c48(int param_1,undefined4 param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = *param_3;
  if ((char)param_3[1] != '\0') {
    pbVar1 = (byte *)((uVar2 >> 3 & 0x1f) + param_1 + 0x10);
    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar2 & 7)) ^ 0xff);
    return;
  }
  FUN_100024a0(param_2,0x8f0200000000,uVar2,0xffffffff,0,0);
  return;
}

