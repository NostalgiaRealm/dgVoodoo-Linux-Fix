/*
 * FUN_100116e0 at 100116e0
 * undefined FUN_100116e0(void)
 * Address ranges: 100116e0-1001173f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100116e0(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 0xdb) = 0;
  uVar2 = param_2 + *(int *)(param_1 + 0x2c) * param_3;
  pbVar1 = (byte *)((uVar2 >> 3 & 3) + param_1 + ((uVar2 >> 5) + 0x33) * 4);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar2 & 7)) ^ 0xff);
  if (*(char *)(param_1 + 0x3d) == '\x01') {
    *(char *)(param_1 + 0x3d) = '\x02';
  }
  return;
}

