/*
 * FUN_10016b38 at 10016b38
 * undefined FUN_10016b38(void)
 * Address ranges: 10016b38-10016c43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10016b38(int param_1,undefined8 param_2,short param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_10 [3];
  undefined4 uStack_4;
  
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  uVar4 = 0;
  uVar5 = 0xffffffff;
  do {
    local_10[0] = *(undefined4 *)(param_1 + 0xc);
    bVar1 = (&DAT_10185b00)[uVar4];
    uVar3 = uVar5;
    if ((((*(byte *)((int)local_10 + ((int)(uint)bVar1 >> 3)) >> (ulonglong)(bVar1 & 7) & 1) == 0)
        && (local_10[0] = *(undefined4 *)(param_1 + 0x10),
           (*(byte *)((int)local_10 + ((int)(uint)bVar1 >> 3)) >> (ulonglong)(bVar1 & 7) & 1) == 0))
       && (uVar3 = (uint)bVar1, *(int *)(param_1 + uVar3 * 4 + 0x58) == -1)) goto LAB_10016bd4;
    uVar4 = uVar4 + 1;
    uVar5 = uVar3;
  } while (uVar4 < 0x10);
  uVar3 = 0xffffffff;
LAB_10016bd4:
  if (uVar3 == 0xffffffff) {
    uVar3 = uVar5;
  }
  *(int *)(param_1 + uVar3 * 4 + 0x58) = (int)param_3;
  if ((param_4 & 1) != 0) {
    pbVar2 = (byte *)(((int)uVar3 >> 3) + param_1 + 0x10);
    *pbVar2 = *pbVar2 | (byte)(1 << (ulonglong)(uVar3 & 7));
  }
  pbVar2 = (byte *)(((int)uVar3 >> 3) + param_1 + 0x98);
  *pbVar2 = *pbVar2 | (byte)(1 << (ulonglong)(uVar3 & 7));
  return CONCAT44(uStack_4,uVar3);
}

