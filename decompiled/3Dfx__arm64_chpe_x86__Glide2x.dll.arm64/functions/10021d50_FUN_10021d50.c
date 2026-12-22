/*
 * FUN_10021d50 at 10021d50
 * undefined FUN_10021d50(void)
 * Address ranges: 10021d50-10021ef3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021d50(int param_1,int param_2,undefined8 param_3,uint param_4,uint param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int extraout_w1;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int extraout_w10;
  int extraout_w11;
  int extraout_w12;
  int extraout_w14;
  ulonglong extraout_x14;
  int extraout_w15;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    uVar8 = *(uint *)(param_6 + 0xc);
    uVar9 = *(uint *)(param_6 + 8);
    piVar1 = (int *)(param_1 + 0x38);
    uVar3 = *(undefined4 *)(param_6 + 4);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (((param_2 < *(int *)(*(int *)(param_1 + 0x1c) + 0x797)) &&
        (uVar6 = FUN_10021998(uVar3), uVar6 < 9)) &&
       (uVar6 = FUN_10021998(extraout_x14 & 0xffffffff), (uVar6 < 9 && uVar8 < 0x10) && uVar9 < 7))
    {
      uVar6 = param_4 & 0xfffffff8;
      if (*(uint *)(extraout_w12 + 0x793) < (param_4 & 0xfffffff8)) {
        uVar6 = *(uint *)(extraout_w12 + 0x793);
      }
      iVar2 = extraout_w1 * 0x41 + *(int *)(extraout_w11 + 0xc);
      if ((((*(byte *)(iVar2 + 400) == param_5) &&
           (iVar10 = extraout_w10 * 4, *(uint *)(iVar10 + iVar2 + 0x170) == uVar6)) &&
          ((*(uint *)(iVar2 + 0x188) == uVar9 &&
           ((*(uint *)(iVar2 + 0x18c) == uVar8 && (*(int *)(iVar2 + 0x184) == extraout_w15)))))) &&
         (*(int *)(iVar2 + 0x180) == extraout_w14)) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
        iVar10 = extraout_w10 << 2;
      }
      *(uint *)(iVar10 + iVar2 + 0x170) = uVar6;
      *(uint *)(iVar2 + 0x188) = uVar9;
      *(uint *)(iVar2 + 0x18c) = uVar8;
      *(int *)(iVar2 + 0x184) = extraout_w15;
      *(int *)(iVar2 + 0x180) = extraout_w14;
      *(byte *)(iVar2 + 400) = (byte)param_5;
      FUN_10021a90(extraout_w11,extraout_w1,uVar7);
    }
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

