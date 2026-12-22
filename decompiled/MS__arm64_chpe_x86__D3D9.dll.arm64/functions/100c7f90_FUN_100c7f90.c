/*
 * FUN_100c7f90 at 100c7f90
 * undefined FUN_100c7f90(void)
 * Address ranges: 100c7f90-100c8307
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100c7f90(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            undefined8 *param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  bool bVar9;
  code *pcVar10;
  char cVar11;
  undefined4 *puVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar6 = 0;
  if (param_7 != 0) {
    iVar6 = param_7 + -0xc0;
  }
  iVar4 = 0;
  if (param_6 != 0) {
    iVar4 = param_6 + -0xc0;
  }
  iVar5 = param_6 + -0xc0;
  if (*(int *)(param_6 + 4) == 0) {
    iVar5 = iVar4;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar11 = (*extraout_w11)(iVar6);
  if (cVar11 != '\0') {
    (*pcVar10)();
    cVar11 = (*extraout_w11_00)(iVar5);
    if (cVar11 != '\0') {
      (*pcVar10)();
      fVar13 = (float)(*extraout_w11_01)(iVar6);
      (*pcVar10)();
      fVar14 = (float)(*extraout_w11_02)(iVar5);
      if (fVar13 <= fVar14) {
        (*pcVar10)();
        fVar13 = (float)(*extraout_w11_03)(iVar6);
        (*pcVar10)();
        fVar14 = (float)(*extraout_w11_04)(iVar5);
        if (fVar13 <= fVar14) goto LAB_100c8108;
      }
      FUN_100d63e0(iVar5);
    }
  }
LAB_100c8108:
  iVar6 = *(int *)(param_1 + 0x1cf24);
  uVar20 = param_8[1];
  uVar19 = *param_8;
  uVar17 = param_8[3];
  uVar15 = param_8[2];
  puVar1 = (undefined4 *)(iVar6 + 0x11c0);
  uVar18 = param_8[5];
  uVar16 = param_8[4];
  FUN_101542e0(puVar1);
  cVar11 = *(char *)(iVar6 + 0x1328);
  bVar9 = true;
  if (cVar11 == '\0') {
LAB_100c8250:
    if (cVar11 != '\0') goto LAB_100c82bc;
  }
  else {
    puVar12 = (undefined4 *)FUN_10154190(puVar1,0x4c);
    if (puVar12 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar6 + 0x1200);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar8) {
          *piVar2 = *piVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      puVar12[1] = 0x4c;
      puVar12[2] = param_1;
      puVar12[3] = param_2;
      puVar12[4] = param_3;
      puVar12[5] = param_4;
      puVar12[6] = param_5;
      puVar12[7] = param_6;
      puVar12[8] = param_7;
      *(undefined8 *)(puVar12 + 0xb) = uVar20;
      *(undefined8 *)(puVar12 + 9) = uVar19;
      *(undefined8 *)(puVar12 + 0xf) = uVar17;
      *(undefined8 *)(puVar12 + 0xd) = uVar15;
      puVar3 = (undefined4 *)((int)puVar12 + 0x57U & 0xfffffffc);
      *(undefined8 *)(puVar12 + 0x13) = uVar18;
      *(undefined8 *)(puVar12 + 0x11) = uVar16;
      *puVar3 = 0;
      *puVar12 = FUN_100c8310;
      *(undefined4 **)(iVar6 + *(int *)(iVar6 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar6 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar6 + 0x1260));
        bVar9 = false;
      }
      goto LAB_100c8250;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar1);
  }
  piVar2 = *(int **)(iVar6 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  piVar2[3] = param_4;
  piVar2[4] = param_5;
  piVar2[5] = param_6;
  piVar2[6] = param_7;
  *(undefined8 *)(piVar2 + 9) = uVar20;
  *(undefined8 *)(piVar2 + 7) = uVar19;
  *(undefined8 *)(piVar2 + 0xd) = uVar17;
  *(undefined8 *)(piVar2 + 0xb) = uVar15;
  *(undefined8 *)(piVar2 + 0x11) = uVar18;
  *(undefined8 *)(piVar2 + 0xf) = uVar16;
  FUN_100c8310(piVar2);
LAB_100c82bc:
  if (bVar9) {
    *puVar1 = 0;
  }
  return 1;
}

