/*
 * FUN_100436b8 at 100436b8
 * undefined FUN_100436b8(void)
 * Address ranges: 100436b8-100437e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100436b8(undefined8 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  
  uVar1 = param_4 & 0xf0;
  if ((uVar1 - 0x50 & 0xffffffef) == 0) {
    *(undefined1 *)(param_2 + 0x1f0) = 1;
    return;
  }
  if (uVar1 == 0x10) {
    pbVar3 = (byte *)(param_2 + 0x1ee);
LAB_100437b8:
    bVar2 = 7;
    if ((param_4 & 0x100) != 0) {
      bVar2 = 8;
    }
    *pbVar3 = *pbVar3 | bVar2;
    return;
  }
  if (uVar1 == 0x20) {
    pbVar3 = (byte *)(param_2 + 0x1ef);
    param_3 = param_3 + 0x18;
LAB_10043774:
    bVar2 = 7;
    if ((param_4 & 0x100) != 0) {
      bVar2 = 8;
    }
    *pbVar3 = *pbVar3 | bVar2;
  }
  else {
    if (uVar1 != 0x30) {
      if (uVar1 != 0x40) {
        if (uVar1 == 0x70) {
          pbVar3 = (byte *)((param_4 & 7) + param_2 + 0x1e6);
          goto LAB_100437b8;
        }
        if (uVar1 != 0x90) {
          return;
        }
        param_3 = param_3 + 0x10;
        *(undefined1 *)(param_2 + 0x1f1) = 1;
        pbVar3 = (byte *)(((int)param_3 >> 3) + param_2 + 500);
        goto LAB_100437a4;
      }
      pbVar3 = (byte *)(param_2 + 0x1e5);
      param_3 = param_3 + 8;
      goto LAB_10043774;
    }
    bVar2 = 7;
    if ((param_4 & 0x100) != 0) {
      bVar2 = 8;
    }
    *(byte *)(param_2 + 0x1e4) = *(byte *)(param_2 + 0x1e4) | bVar2;
  }
  pbVar3 = (byte *)(((int)param_3 >> 3) + param_2 + 500);
LAB_100437a4:
  *pbVar3 = *pbVar3 | (byte)(1 << (ulonglong)(param_3 & 7));
  return;
}

