/*
 * FUN_100443c0 at 100443c0
 * undefined FUN_100443c0(void)
 * Address ranges: 100443c0-10044e8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100443c0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  uint uVar11;
  
  piVar1 = (int *)(param_1 + 0xf6b0);
  iVar10 = *piVar1;
  if (iVar10 != 0) {
    (*(code *)PTR_FUN_10191078)(iVar10 + 0x4a0);
    *(int *)(iVar10 + 0x49c) = param_1;
    pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    puVar9 = (undefined4 *)(param_1 + 0xf6d4);
    uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar8,*puVar9,0);
    puVar9 = (undefined4 *)(param_1 + 0xf6d0);
    uVar8 = (*pcVar7)();
    (*extraout_w11_00)(uVar8,*puVar9,0);
    (*(code *)PTR_FUN_101910c4)(*piVar1 + 0x4a0);
    piVar1 = (int *)(*piVar1 + 0x49c);
    do {
      iVar10 = *piVar1;
      if (iVar10 == param_1) {
        iVar10 = 0;
      }
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar6) {
        *piVar1 = iVar10;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    uVar8 = (*pcVar7)();
    (*extraout_w11_01)(uVar8);
    *(undefined4 *)(param_1 + 0xf730) = 0;
    uVar8 = (*pcVar7)();
    (*extraout_w11_02)(uVar8);
    *(undefined4 *)(param_1 + 0xf744) = 0;
    uVar8 = (*pcVar7)();
    (*extraout_w11_03)(uVar8);
    *(undefined4 *)(param_1 + 0xf734) = 0;
    uVar8 = (*pcVar7)();
    (*extraout_w11_04)(uVar8);
    *(undefined4 *)(param_1 + 0xf738) = 0;
    uVar8 = (*pcVar7)();
    (*extraout_w11_05)(uVar8);
    *(undefined4 *)(param_1 + 0xf73c) = 0;
    uVar11 = 0;
    if (*(int *)(param_1 + 0xf6fc) != 0) {
      do {
        uVar8 = (*pcVar7)();
        (*extraout_w11_06)(uVar8);
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param_1 + 0xf6fc));
    }
    *(undefined4 *)(param_1 + 0xf6fc) = 0;
    uVar11 = 0;
    if (*(int *)(param_1 + 0xf724) != 0) {
      if (*(int *)(param_1 + 0xf724) == 0) {
        iVar10 = 0;
        goto LAB_1004465c;
      }
      do {
        iVar10 = *(int *)(param_1 + 0xf720) + uVar11 * 0x30;
LAB_1004465c:
        puVar9 = *(undefined4 **)(iVar10 + 0x28);
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = &PTR_FUN_10183bb4;
          FUN_10056d98(puVar9[3],puVar9[1],puVar9[2]);
          FUN_10156270(puVar9[0x1a]);
          *(undefined8 *)(puVar9 + 0x1a) = 0;
          *(undefined8 *)(puVar9 + 0x1c) = 0;
          puVar9[4] = &PTR_FUN_10183e8c;
          *puVar9 = &PTR_D3DPERF_GetStatus_native_10183bac;
          FUN_10156200(puVar9,0x2d0);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param_1 + 0xf724));
    }
    FUN_10156270(*(undefined4 *)(param_1 + 0xf71c));
    *(undefined4 *)(param_1 + 0xf71c) = 0;
    *(undefined4 *)(param_1 + 0xf720) = 0;
    *(undefined4 *)(param_1 + 0xf724) = 0;
    *(undefined4 *)(param_1 + 0xf728) = 0;
    uVar11 = 0;
    if (*(int *)(param_1 + 0xf6ec) != 0) {
      if (*(int *)(param_1 + 0xf6ec) == 0) {
        iVar10 = 0;
        goto LAB_1004472c;
      }
      do {
        iVar10 = *(int *)(param_1 + 0xf6e8) + uVar11 * 0x40;
LAB_1004472c:
        puVar9 = *(undefined4 **)(iVar10 + 0x38);
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = &PTR_D3DPERF_GetStatus_native_10183b7c;
          FUN_10054280(puVar9 + 4);
          FUN_10156200(puVar9,0x78);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param_1 + 0xf6ec));
    }
    FUN_10156270(*(undefined4 *)(param_1 + 0xf6e4));
    *(undefined4 *)(param_1 + 0xf6e4) = 0;
    *(undefined4 *)(param_1 + 0xf6e8) = 0;
    *(undefined4 *)(param_1 + 0xf6ec) = 0;
    *(undefined4 *)(param_1 + 0xf6f0) = 0;
    uVar11 = 0;
    do {
      FUN_1012b508(*(int *)(param_1 + 0xf6b4) + 0x39c,*(undefined4 *)(param_1 + uVar11 * 4 + 0xf8fc)
                  );
      uVar11 = uVar11 + 1;
    } while (uVar11 < 0x10);
    uVar11 = 0;
    do {
      FUN_1012b508(*(int *)(param_1 + 0xf6b4) + 0x39c,*(undefined4 *)(param_1 + uVar11 * 4 + 0xf9b0)
                  );
      uVar11 = uVar11 + 1;
    } while (uVar11 < 5);
    iVar2 = *(int *)(param_1 + 0xf6d8);
    iVar10 = *(int *)(param_1 + 0xf6b0) + 0x4a0;
    iVar4 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
    (*(code *)PTR_FUN_10191078)(iVar10);
    if (iVar2 == *(int *)(iVar4 + 0x554)) {
      *(int *)(iVar4 + 0x554) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x558)) {
      *(int *)(iVar4 + 0x558) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x55c)) {
      *(int *)(iVar4 + 0x55c) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x560)) {
      *(int *)(iVar4 + 0x560) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x564)) {
      *(int *)(iVar4 + 0x564) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x568)) {
      *(int *)(iVar4 + 0x568) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x56c)) {
      *(int *)(iVar4 + 0x56c) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x570)) {
      *(int *)(iVar4 + 0x570) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x574)) {
      *(int *)(iVar4 + 0x574) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x578)) {
      *(int *)(iVar4 + 0x578) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x57c)) {
      *(int *)(iVar4 + 0x57c) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x580)) {
      *(int *)(iVar4 + 0x580) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x584)) {
      *(int *)(iVar4 + 0x584) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x588)) {
      *(int *)(iVar4 + 0x588) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x58c)) {
      *(int *)(iVar4 + 0x58c) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x590)) {
      *(int *)(iVar4 + 0x590) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x594)) {
      *(int *)(iVar4 + 0x594) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x598)) {
      *(int *)(iVar4 + 0x598) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x59c)) {
      *(int *)(iVar4 + 0x59c) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5a0)) {
      *(int *)(iVar4 + 0x5a0) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5a4)) {
      *(int *)(iVar4 + 0x5a4) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5a8)) {
      *(int *)(iVar4 + 0x5a8) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5ac)) {
      *(int *)(iVar4 + 0x5ac) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5b0)) {
      *(int *)(iVar4 + 0x5b0) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5b4)) {
      *(int *)(iVar4 + 0x5b4) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5b8)) {
      *(int *)(iVar4 + 0x5b8) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5bc)) {
      *(int *)(iVar4 + 0x5bc) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5c0)) {
      *(int *)(iVar4 + 0x5c0) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5c4)) {
      *(int *)(iVar4 + 0x5c4) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5c8)) {
      *(int *)(iVar4 + 0x5c8) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5cc)) {
      *(int *)(iVar4 + 0x5cc) = 0;
    }
    if (iVar2 == *(int *)(iVar4 + 0x5d0)) {
      *(int *)(iVar4 + 0x5d0) = 0;
    }
    (*pcVar7)();
    (*extraout_w11_07)(iVar2);
    (*(code *)PTR_FUN_101910c4)(iVar10);
    *(undefined4 *)(param_1 + 0xf6d8) = 0;
    uVar8 = (*pcVar7)();
    (*extraout_w11_08)(uVar8);
    *(undefined4 *)(param_1 + 0xf6c8) = 0;
    uVar8 = (*pcVar7)();
    (*extraout_w11_09)(uVar8);
    *(undefined4 *)(param_1 + 0xf6c4) = 0;
    uVar8 = (*pcVar7)();
    (*extraout_w11_10)(uVar8);
    *(undefined4 *)(param_1 + 0xf6cc) = 0;
    iVar2 = *(int *)(param_1 + 0xf6d0);
    iVar4 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 0xf6b0);
    iVar10 = iVar3 + 0x4a0;
    (*(code *)PTR_FUN_10191078)(iVar10);
    piVar1 = (int *)(iVar3 + iVar4 * 0x1510 + 0x7c4);
    if (iVar2 == *piVar1) {
      *piVar1 = 0;
    }
    (*pcVar7)();
    (*extraout_w11_11)(iVar2);
    (*(code *)PTR_FUN_101910c4)(iVar10);
    *(undefined4 *)(param_1 + 0xf6d0) = 0;
    iVar2 = *(int *)(param_1 + 0xf6d4);
    iVar4 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 0xf6b0);
    iVar10 = iVar3 + 0x4a0;
    (*(code *)PTR_FUN_10191078)(iVar10);
    iVar3 = iVar3 + iVar4 * 0x1510;
    if (iVar2 == *(int *)(iVar3 + 0x704)) {
      *(int *)(iVar3 + 0x704) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x708)) {
      *(int *)(iVar3 + 0x708) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x70c)) {
      *(int *)(iVar3 + 0x70c) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x710)) {
      *(int *)(iVar3 + 0x710) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x714)) {
      *(int *)(iVar3 + 0x714) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x718)) {
      *(int *)(iVar3 + 0x718) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x71c)) {
      *(int *)(iVar3 + 0x71c) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x720)) {
      *(int *)(iVar3 + 0x720) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x724)) {
      *(int *)(iVar3 + 0x724) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x728)) {
      *(int *)(iVar3 + 0x728) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x72c)) {
      *(int *)(iVar3 + 0x72c) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x730)) {
      *(int *)(iVar3 + 0x730) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x734)) {
      *(int *)(iVar3 + 0x734) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x738)) {
      *(int *)(iVar3 + 0x738) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x73c)) {
      *(int *)(iVar3 + 0x73c) = 0;
    }
    if (iVar2 == *(int *)(iVar3 + 0x740)) {
      *(int *)(iVar3 + 0x740) = 0;
    }
    (*pcVar7)();
    (*extraout_w11_12)(iVar2);
    (*(code *)PTR_FUN_101910c4)(iVar10);
    *(undefined4 *)(param_1 + 0xf6d4) = 0;
    FUN_10156270(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_10156270(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar10 = *(int *)(param_1 + 0xf6b0);
    if (iVar10 != 0) {
      piVar1 = (int *)(iVar10 + 8);
      do {
        iVar2 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar6) {
          *piVar1 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar2 + -1 == 0) {
        if (*(short *)(iVar10 + 0xc) != 0) {
          uVar8 = (*(code *)PTR_FUN_101910a0)(0);
          (*(code *)PTR_FUN_101912a0)(*(short *)(iVar10 + 0xc),uVar8);
          iVar2 = *(int *)(iVar10 + 0x10);
          if (iVar2 != 0) {
            (*(code *)PTR_FUN_10191080)(iVar2);
            *(int *)(iVar10 + 0x10) = 0;
          }
        }
        (*pcVar7)();
        (*extraout_w11_13)(iVar10);
      }
    }
    *(undefined4 *)(param_1 + 0xf6b0) = 0;
  }
  return;
}

