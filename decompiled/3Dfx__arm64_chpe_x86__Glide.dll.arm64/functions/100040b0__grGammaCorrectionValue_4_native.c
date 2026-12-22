/*
 * _grGammaCorrectionValue@4_native at 100040b0
 * undefined _grGammaCorrectionValue@4_native(void)
 * Address ranges: 100040b0-100041eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grGammaCorrectionValue_4_native(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int extraout_w1;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  code *extraout_w11;
  int extraout_w14;
  int extraout_w14_00;
  int extraout_w14_01;
  double dVar11;
  double extraout_d0;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 extraout_d22;
  undefined8 extraout_d22_00;
  
  iVar4 = FUN_1001fb40();
  if (*(char *)(iVar4 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar4 + 0x38);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    fVar12 = 1.0;
    uVar10 = ZEXT48((int *)(iVar4 + 0xcU));
    fVar13 = 255.0;
    iVar4 = *(int *)(iVar4 + 0xcU);
    uVar8 = 0x1158;
    uVar5 = 1;
    uVar7 = ZEXT48((undefined8 *)(iVar4 + 0x1158));
    *(undefined4 *)(iVar4 + 0x1160) = 0;
    *(undefined8 *)(iVar4 + 0x1158) = 0;
    uVar9 = (ulonglong)(iVar4 + 0x115c);
    do {
      dVar11 = (double)FUN_1000cb20((double)((float)uVar5 / fVar13));
      fVar14 = fVar12;
      if ((float)dVar11 <= fVar12) {
        fVar14 = (float)dVar11;
      }
      *(float *)((int)uVar7 + extraout_w14 * 4) = fVar14;
      dVar11 = (double)FUN_1000cb20(extraout_d22);
      fVar14 = fVar12;
      if ((float)dVar11 <= fVar12) {
        fVar14 = (float)dVar11;
      }
      *(float *)((int)uVar9 + extraout_w14_00 * 4) = fVar14;
      iVar4 = FUN_1000cb20(extraout_d22_00);
      uVar5 = iVar4 + 1;
      fVar14 = fVar12;
      if ((float)extraout_d0 <= fVar12) {
        fVar14 = (float)extraout_d0;
      }
      *(float *)(extraout_w1 + extraout_w14_01 * 4) = fVar14;
    } while (uVar5 < 0x100);
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (*(int *)uVar10,*(int *)uVar10 + (int)uVar8);
    (*extraout_w11)(uVar6);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

