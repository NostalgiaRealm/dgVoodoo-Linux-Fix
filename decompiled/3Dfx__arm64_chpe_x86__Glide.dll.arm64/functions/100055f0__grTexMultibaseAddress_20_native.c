/*
 * _grTexMultibaseAddress@20_native at 100055f0
 * undefined _grTexMultibaseAddress@20_native(void)
 * Address ranges: 100055f0-10005797
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexMultibaseAddress_20_native
               (undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int extraout_w1;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  int extraout_w10;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w13;
  ulonglong extraout_x13;
  int extraout_w14;
  uint extraout_w15;
  
  iVar6 = FUN_1001fb40();
  if (*(char *)(iVar6 + 0x3c) != '\0') {
    uVar9 = *(uint *)(param_5 + 0xc);
    piVar1 = (int *)(iVar6 + 0x38);
    uVar3 = *(undefined4 *)(param_5 + 4);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (((extraout_w11 < *(int *)(*(int *)(iVar6 + 0x1c) + 0x797)) &&
        (uVar7 = FUN_10022ad0(uVar3), uVar7 < 9)) &&
       (uVar7 = FUN_10022ad0(extraout_x13 & 0xffffffff),
       (uVar7 < 9 && uVar9 < 0x10) && extraout_w15 < 7)) {
      uVar7 = param_3 & 0xfffffff8;
      if (*(uint *)(extraout_w10 + 0x793) < (param_3 & 0xfffffff8)) {
        uVar7 = *(uint *)(extraout_w10 + 0x793);
      }
      iVar2 = *(int *)(iVar6 + 0xc) + extraout_w11_00 * 0x41;
      if ((((*(byte *)(iVar2 + 400) == param_4) &&
           (iVar10 = extraout_w1 * 4, *(uint *)(iVar10 + iVar2 + 0x170) == uVar7)) &&
          ((*(uint *)(iVar2 + 0x188) == extraout_w15 &&
           ((*(uint *)(iVar2 + 0x18c) == uVar9 && (*(int *)(iVar2 + 0x184) == extraout_w14)))))) &&
         (*(int *)(iVar2 + 0x180) == extraout_w13)) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
        iVar10 = extraout_w1 << 2;
      }
      *(uint *)(iVar10 + iVar2 + 0x170) = uVar7;
      *(uint *)(iVar2 + 0x188) = extraout_w15;
      *(uint *)(iVar2 + 0x18c) = uVar9;
      *(int *)(iVar2 + 0x184) = extraout_w14;
      *(int *)(iVar2 + 0x180) = extraout_w13;
      *(byte *)(iVar2 + 400) = (byte)param_4;
      FUN_10022bc8(iVar6,extraout_w11_00,uVar8);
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

