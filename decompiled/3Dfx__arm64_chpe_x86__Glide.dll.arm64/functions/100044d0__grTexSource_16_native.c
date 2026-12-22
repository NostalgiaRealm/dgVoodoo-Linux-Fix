/*
 * _grTexSource@16_native at 100044d0
 * undefined _grTexSource@16_native(void)
 * Address ranges: 100044d0-10004663
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexSource_16_native(int param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint extraout_w1;
  undefined8 uVar7;
  int extraout_w10;
  ulonglong extraout_x10;
  uint extraout_w11;
  int extraout_w12;
  uint extraout_w13;
  uint extraout_w14;
  int extraout_w15;
  
  iVar5 = FUN_1001fb40();
  if (*(char *)(iVar5 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar5 + 0x38);
    uVar2 = *(undefined4 *)(param_4 + 4);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    iVar5 = *(int *)(iVar5 + 0x1c);
    if (((param_1 < *(int *)(iVar5 + 0x797)) && (uVar6 = FUN_10022ad0(uVar2), uVar6 < 9)) &&
       (uVar6 = FUN_10022ad0(extraout_x10 & 0xffffffff),
       (uVar6 < 9 && extraout_w14 < 0x10) && extraout_w13 < 7)) {
      uVar6 = extraout_w1 & 0xfffffff8;
      if (*(uint *)(iVar5 + 0x793) < (extraout_w1 & 0xfffffff8)) {
        uVar6 = *(uint *)(iVar5 + 0x793);
      }
      iVar5 = *(int *)(extraout_w15 + 0xc) + param_1 * 0x41;
      if ((((*(byte *)(iVar5 + 400) != extraout_w11) || (*(uint *)(iVar5 + 0x170) != uVar6)) ||
          ((*(uint *)(iVar5 + 0x188) != extraout_w13 ||
           ((*(uint *)(iVar5 + 0x18c) != extraout_w14 || (*(int *)(iVar5 + 0x184) != extraout_w12)))
           ))) || (uVar7 = 0, *(int *)(iVar5 + 0x180) != extraout_w10)) {
        uVar7 = 1;
      }
      *(byte *)(iVar5 + 400) = (byte)extraout_w11;
      *(uint *)(iVar5 + 0x170) = uVar6;
      *(uint *)(iVar5 + 0x188) = extraout_w13;
      *(uint *)(iVar5 + 0x18c) = extraout_w14;
      *(int *)(iVar5 + 0x184) = extraout_w12;
      *(int *)(iVar5 + 0x180) = extraout_w10;
      FUN_10022bc8(extraout_w15,param_1,uVar7);
    }
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

