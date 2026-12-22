/*
 * FUN_10018670 at 10018670
 * undefined FUN_10018670(void)
 * Address ranges: 10018670-10018723
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_10018670(int param_1,ulonglong param_2,ulonglong param_3,byte param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = (ulonglong)param_4;
  uVar4 = FUN_100162d8(param_1,param_2,param_3,uVar5);
  if ((uVar4 & 1) == 0) {
    bVar3 = FUN_100137c0(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,uVar5 & 0xffffffff);
  }
  else {
    bVar3 = FUN_10017698(param_1);
    if ((bVar3 & 1) != 0) {
      *(undefined1 *)(param_1 + 0xdb) = 0;
      uVar2 = (int)param_2 + *(int *)(param_1 + 0x2c) * (int)param_3;
      pbVar1 = (byte *)((uVar2 >> 3 & 3) + param_1 + ((uVar2 >> 5) + 0x33) * 4);
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar2 & 7)) ^ 0xff);
    }
  }
  return bVar3;
}

