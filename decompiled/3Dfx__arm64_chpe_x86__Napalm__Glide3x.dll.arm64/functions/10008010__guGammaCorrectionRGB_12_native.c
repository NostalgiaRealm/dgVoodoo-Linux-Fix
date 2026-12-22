/*
 * _guGammaCorrectionRGB@12_native at 10008010
 * undefined _guGammaCorrectionRGB@12_native(void)
 * Address ranges: 10008010-10008167
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guGammaCorrectionRGB_12_native(undefined8 param_1,float param_2,float param_3)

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
  float extraout_s0;
  double dVar11;
  double extraout_d0;
  double dVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  undefined8 extraout_d22;
  undefined8 extraout_d22_00;
  
  iVar4 = FUN_1000d7b8();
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
    fVar13 = 1.0;
    uVar10 = ZEXT48((int *)(iVar4 + 0xcU));
    fVar16 = 255.0;
    iVar4 = *(int *)(iVar4 + 0xcU);
    uVar8 = 0x1310;
    uVar5 = 1;
    uVar7 = ZEXT48((undefined8 *)(iVar4 + 0x1310));
    *(undefined4 *)(iVar4 + 0x1318) = 0;
    *(undefined8 *)(iVar4 + 0x1310) = 0;
    uVar9 = (ulonglong)(iVar4 + 0x1314);
    dVar15 = (double)(1.0 / extraout_s0);
    dVar14 = (double)(1.0 / param_2);
    dVar12 = (double)(1.0 / param_3);
    do {
      dVar11 = (double)FUN_100527d0((double)((float)uVar5 / fVar16),dVar15);
      fVar17 = fVar13;
      if ((float)dVar11 <= fVar13) {
        fVar17 = (float)dVar11;
      }
      *(float *)((int)uVar7 + extraout_w14 * 4) = fVar17;
      dVar11 = (double)FUN_100527d0(extraout_d22,dVar14);
      fVar17 = fVar13;
      if ((float)dVar11 <= fVar13) {
        fVar17 = (float)dVar11;
      }
      *(float *)((int)uVar9 + extraout_w14_00 * 4) = fVar17;
      iVar4 = FUN_100527d0(extraout_d22_00,dVar12);
      uVar5 = iVar4 + 1;
      fVar17 = fVar13;
      if ((float)extraout_d0 <= fVar13) {
        fVar17 = (float)extraout_d0;
      }
      *(float *)(extraout_w1 + extraout_w14_01 * 4) = fVar17;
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

