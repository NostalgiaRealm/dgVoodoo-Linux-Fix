/*
 * _grTexSource@16_native at 100052e0
 * undefined _grTexSource@16_native(void)
 * Address ranges: 100052e0-10005463
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexSource_16_native(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  uint extraout_w1;
  undefined8 uVar12;
  int *in_w3;
  uint extraout_w11;
  int extraout_w15;
  
  iVar11 = FUN_1000b660();
  if (*(char *)(iVar11 + 0x3c) != '\0') {
    iVar4 = *in_w3;
    uVar5 = in_w3[3];
    iVar6 = in_w3[2];
    piVar1 = (int *)(iVar11 + 0x38);
    iVar7 = in_w3[1];
    do {
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar10) {
        *piVar1 = *piVar1 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
    bVar10 = extraout_w15 < *(int *)(*(int *)(iVar11 + 0x1c) + 0x797);
    if ((((bVar10 && iVar7 < 9) && iVar4 < 9) && uVar5 < 0xf ||
         ((bVar10 && iVar7 < 9) && iVar4 < 9) && uVar5 == 0xf) && (iVar6 + 3U < 7)) {
      uVar8 = *(uint *)(*(int *)(iVar11 + 0x1c) + 0x793);
      uVar3 = extraout_w1 & 0xfffffff8;
      if (uVar8 < (extraout_w1 & 0xfffffff8)) {
        uVar3 = uVar8;
      }
      iVar2 = *(int *)(iVar11 + 0xc) + extraout_w15 * 0x55;
      if ((((*(byte *)(iVar2 + 0x1e2) != extraout_w11) || (*(uint *)(iVar2 + 0x1c2) != uVar3)) ||
          (*(int *)(iVar2 + 0x1da) != iVar6)) ||
         (((*(uint *)(iVar2 + 0x1de) != uVar5 || (*(int *)(iVar2 + 0x1d6) != iVar7)) ||
          (uVar12 = 0, *(int *)(iVar2 + 0x1d2) != iVar4)))) {
        uVar12 = 1;
      }
      *(uint *)(iVar2 + 0x1c2) = uVar3;
      *(int *)(iVar2 + 0x1da) = iVar6;
      *(uint *)(iVar2 + 0x1de) = uVar5;
      *(byte *)(iVar2 + 0x1e2) = (byte)extraout_w11;
      *(int *)(iVar2 + 0x1d2) = iVar4;
      *(int *)(iVar2 + 0x1d6) = iVar7;
      FUN_1000b3f8(iVar11,extraout_w15,uVar12);
    }
    do {
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar10) {
        *piVar1 = *piVar1 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

