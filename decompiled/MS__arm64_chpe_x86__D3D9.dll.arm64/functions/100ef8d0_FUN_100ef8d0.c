/*
 * FUN_100ef8d0 at 100ef8d0
 * undefined FUN_100ef8d0(void)
 * Address ranges: 100ef8d0-100eff27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ef8d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  undefined8 uVar18;
  int iVar19;
  int *piVar20;
  undefined1 auVar21 [16];
  int local_50;
  int *local_4c;
  undefined4 local_48;
  int local_44;
  
  local_50 = param_1 + 0xc000;
  local_4c = (int *)(param_1 + 0x4000);
  local_48 = 1;
  if (param_2 != 0) {
    piVar20 = (int *)(param_2 + 8);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar20),0x10);
      if (bVar7) {
        *piVar20 = *piVar20 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
  }
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(int *)(param_1 + 0xc284) != 0) {
    iVar11 = FUN_100ff3c0(param_1 + 0x6750,*(int *)(param_1 + 0xc284));
    if ((iVar11 != 0) && (*(char *)(param_1 + 0x11) == '\0')) {
      iVar19 = 0;
      sVar3 = *(short *)(iVar11 + 0xc);
      while (sVar3 != -1) {
        iVar1 = iVar11 + iVar19 * 4;
        uVar4 = *(ushort *)(iVar1 + 0xc);
        uVar5 = *(ushort *)(iVar1 + 0xe);
        uVar13 = (ulonglong)uVar5;
        uVar14 = (ulonglong)(param_1 + (uint)uVar4 * 0x10 + 0x52ac);
        puVar2 = (undefined8 *)(param_1 + (uVar4 + 0xb33) * 0x10);
        uVar8 = (uint)uVar5 - (uint)uVar4 & 0x3fffffff;
        uVar9 = uVar8 << 1;
        uVar17 = uVar14;
        while (uVar8 != 0) {
          puVar15 = (undefined8 *)uVar17;
          uVar17 = ZEXT48(puVar15 + 1);
          *puVar2 = *puVar15;
          puVar2 = puVar2 + 1;
          uVar9 = uVar9 - 1;
          uVar8 = uVar9;
        }
        auVar21 = (*pcVar10)();
        (*extraout_w11)(auVar21._0_8_ & 0xffffffff,auVar21._8_8_ & 0xffffffff,uVar13 & 0xffffffff,
                        uVar14 & 0xffffffff);
        iVar19 = iVar19 + 1;
        sVar3 = *(short *)(iVar11 + iVar19 * 4 + 0xc);
      }
      iVar19 = 0;
      if (*(short *)(iVar11 + 0x1d0) != -1) {
        local_44 = param_1 + 0x14;
        do {
          iVar1 = iVar11 + iVar19 * 4;
          uVar4 = *(ushort *)(iVar1 + 0x1d0);
          uVar5 = *(ushort *)(iVar1 + 0x1d2);
          uVar13 = (ulonglong)uVar5;
          uVar14 = (ulonglong)(param_1 + (uint)uVar4 * 0x10 + 0x6868);
          puVar2 = (undefined8 *)(param_1 + (uVar4 + 0xc13) * 0x10);
          uVar8 = (uint)uVar5 - (uint)uVar4 & 0x3fffffff;
          uVar9 = uVar8 << 1;
          uVar17 = uVar14;
          while (uVar8 != 0) {
            puVar15 = (undefined8 *)uVar17;
            uVar17 = ZEXT48(puVar15 + 1);
            *puVar2 = *puVar15;
            puVar2 = puVar2 + 1;
            uVar9 = uVar9 - 1;
            uVar8 = uVar9;
          }
          auVar21 = (*pcVar10)();
          (*extraout_w11_00)(auVar21._0_8_ & 0xffffffff,auVar21._8_8_ & 0xffffffff,
                             uVar13 & 0xffffffff,uVar14 & 0xffffffff);
          iVar19 = iVar19 + 1;
        } while (*(short *)(iVar11 + iVar19 * 4 + 0x1d0) != -1);
      }
      iVar19 = 0;
      sVar3 = *(short *)(iVar11 + 500);
      while (sVar3 != -1) {
        iVar1 = iVar11 + iVar19 * 4;
        uVar4 = *(ushort *)(iVar1 + 500);
        uVar5 = *(ushort *)(iVar1 + 0x1f6);
        uVar13 = (ulonglong)uVar5;
        puVar2 = (undefined8 *)(param_1 + (uVar4 + 0x1a0a) * 4);
        uVar14 = ZEXT48(puVar2);
        uVar8 = (uint)uVar5 - (uint)uVar4;
        puVar15 = (undefined8 *)(param_1 + (uVar4 + 0x308c) * 4);
        uVar17 = uVar14;
        for (uVar9 = uVar8 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
          puVar16 = (undefined8 *)uVar17;
          puVar2 = puVar16 + 1;
          uVar17 = ZEXT48(puVar2);
          *puVar15 = *puVar16;
          puVar15 = puVar15 + 1;
        }
        if ((uVar8 & 1) != 0) {
          *(undefined4 *)puVar15 = *(undefined4 *)puVar2;
        }
        local_44 = param_2;
        auVar21 = (*pcVar10)();
        (*extraout_w11_01)(auVar21._0_8_ & 0xffffffff,auVar21._8_8_ & 0xffffffff,uVar13 & 0xffffffff
                           ,uVar14 & 0xffffffff);
        iVar19 = iVar19 + 1;
        param_2 = local_44;
        sVar3 = *(short *)(iVar11 + iVar19 * 4 + 500);
      }
    }
    FUN_10100930(*(undefined4 *)(local_50 + 0x284));
  }
  if (param_2 == 0) {
    *(undefined4 *)(local_50 + 0x284) = 0;
    local_4c[0x99c] = 0;
    uVar12 = (*pcVar10)();
    (*extraout_w11_06)(uVar12,0);
  }
  else if (param_3 == 0) {
    local_48 = 0;
  }
  else {
    piVar20 = (int *)(param_3 + 4);
    *(int *)(local_50 + 0x284) = param_2;
    local_4c[0x99c] = *piVar20;
    uVar12 = (*pcVar10)();
    (*extraout_w11_02)(uVar12,*piVar20);
    FUN_1017bcf0(&local_50);
    if (*(char *)(param_1 + 0x11) == '\0') {
      iVar11 = 0;
      if (*(short *)(param_3 + 0xc) != -1) {
        do {
          iVar19 = param_3 + iVar11 * 4;
          uVar4 = *(ushort *)(iVar19 + 0xc);
          uVar5 = *(ushort *)(iVar19 + 0xe);
          uVar17 = (ulonglong)uVar5;
          uVar8 = (uint)uVar5 - (uint)uVar4 & 0x3fffffff;
          uVar9 = uVar8 << 1;
          puVar2 = (undefined8 *)(*(int *)(param_3 + 8) + (uint)uVar4 * 0x10 + 0x414);
          puVar15 = (undefined8 *)(param_1 + (uVar4 + 0xb33) * 0x10);
          while (uVar8 != 0) {
            uVar18 = *puVar2;
            puVar2 = puVar2 + 1;
            *puVar15 = uVar18;
            puVar15 = puVar15 + 1;
            uVar9 = uVar9 - 1;
            uVar8 = uVar9;
          }
          auVar21 = (*pcVar10)();
          (*extraout_w11_03)(auVar21._0_8_ & 0xffffffff,auVar21._8_8_ & 0xffffffff,
                             uVar17 & 0xffffffff);
          iVar11 = iVar11 + 1;
        } while (*(short *)(param_3 + iVar11 * 4 + 0xc) != -1);
      }
      iVar11 = 0;
      if (*(short *)(param_3 + 0x1d0) == -1) {
        piVar20 = (int *)(param_3 + 8);
      }
      else {
        local_4c = (int *)(param_3 + 8);
        local_44 = param_1 + 0x14;
        do {
          iVar19 = param_3 + iVar11 * 4;
          uVar4 = *(ushort *)(iVar19 + 0x1d0);
          uVar5 = *(ushort *)(iVar19 + 0x1d2);
          uVar17 = (ulonglong)uVar5;
          puVar2 = (undefined8 *)(*(int *)(param_3 + 8) + (uVar4 + 0x1a) * 0x10);
          puVar15 = (undefined8 *)(param_1 + (uVar4 + 0xc13) * 0x10);
          uVar8 = (uint)uVar5 - (uint)uVar4 & 0x3fffffff;
          uVar9 = uVar8 << 1;
          while (uVar8 != 0) {
            uVar18 = *puVar2;
            puVar2 = puVar2 + 1;
            *puVar15 = uVar18;
            puVar15 = puVar15 + 1;
            uVar9 = uVar9 - 1;
            uVar8 = uVar9;
          }
          auVar21 = (*pcVar10)();
          (*extraout_w11_04)(auVar21._0_8_ & 0xffffffff,auVar21._8_8_ & 0xffffffff,
                             uVar17 & 0xffffffff);
          iVar11 = iVar11 + 1;
          piVar20 = local_4c;
        } while (*(short *)(param_3 + iVar11 * 4 + 0x1d0) != -1);
      }
      iVar11 = 0;
      sVar3 = *(short *)(param_3 + 500);
      while (sVar3 != -1) {
        iVar19 = param_3 + iVar11 * 4;
        uVar4 = *(ushort *)(iVar19 + 500);
        uVar5 = *(ushort *)(iVar19 + 0x1f6);
        uVar17 = (ulonglong)uVar5;
        uVar8 = (uint)uVar5 - (uint)uVar4;
        puVar2 = (undefined8 *)(*piVar20 + (uVar4 + 0xac) * 4);
        puVar15 = (undefined8 *)(param_1 + (uVar4 + 0x308c) * 4);
        for (uVar9 = uVar8 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
          uVar18 = *puVar2;
          puVar2 = puVar2 + 1;
          *puVar15 = uVar18;
          puVar15 = puVar15 + 1;
        }
        if ((uVar8 & 1) != 0) {
          *(undefined4 *)puVar15 = *(undefined4 *)puVar2;
        }
        auVar21 = (*pcVar10)();
        (*extraout_w11_05)(auVar21._0_8_ & 0xffffffff,auVar21._8_8_ & 0xffffffff,uVar17 & 0xffffffff
                          );
        iVar11 = iVar11 + 1;
        sVar3 = *(short *)(param_3 + iVar11 * 4 + 500);
      }
    }
    FUN_1017bda0(&local_50);
  }
  *(undefined1 *)(param_1 + 0xcc4) = 1;
  return local_48;
}

