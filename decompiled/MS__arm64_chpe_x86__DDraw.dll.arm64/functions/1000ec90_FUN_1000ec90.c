/*
 * FUN_1000ec90 at 1000ec90
 * undefined FUN_1000ec90(void)
 * Address ranges: 1000ec90-1000f147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000ec90(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  uint uVar11;
  ulonglong uVar12;
  undefined1 auVar13 [16];
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar2 = (int *)(param_1 + 0xcf20);
  if (*piVar2 != 0) {
    uVar11 = 0;
    if (*(int *)(param_1 + 0xcff0) != 0) {
      do {
        uVar9 = (*pcVar8)();
        (*extraout_w11)(uVar9);
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param_1 + 0xcff0));
    }
    *(undefined4 *)(param_1 + 0xcff0) = 0;
    uVar11 = 0;
    if (*(int *)(param_1 + 0xcfd8) != 0) {
      if (*(int *)(param_1 + 0xcfd8) == 0) {
        piVar10 = (int *)&DAT_00000004;
        goto LAB_1000ed70;
      }
      do {
        piVar10 = (int *)(*(int *)(param_1 + 0xcfd4) + (uVar11 << 4 | 0xc));
LAB_1000ed70:
        iVar5 = *piVar10;
        iVar3 = *(int *)(param_1 + 0xcfe0);
        iVar4 = *(int *)(param_1 + 0xcfe4);
        iVar1 = iVar3 + 0x4a0;
        (*(code *)PTR_FUN_100c90b0)(iVar1);
        piVar10 = (int *)(iVar3 + iVar4 * 0x1510 + 0x7f4);
        if (iVar5 == *piVar10) {
          *piVar10 = 0;
        }
        (*pcVar8)();
        (*extraout_w11_00)(iVar5);
        (*(code *)PTR_FUN_100c9100)(iVar1);
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param_1 + 0xcfd8));
    }
    FUN_1009ed30(*(undefined4 *)(param_1 + 0xcfd0));
    *(undefined4 *)(param_1 + 0xcfd0) = 0;
    *(undefined4 *)(param_1 + 0xcfd4) = 0;
    *(undefined4 *)(param_1 + 0xcfd8) = 0;
    *(undefined4 *)(param_1 + 0xcfdc) = 0;
    uVar11 = 0;
    if (*(int *)(param_1 + 0xd20c) != 0) {
      do {
        uVar12 = *(ulonglong *)(*(int *)(param_1 + 0xd204) + uVar11 * 0x40 + 0x34);
        if ((int)(uVar12 >> 0x20) != 0) {
          uVar9 = (*pcVar8)();
          (*extraout_w11_01)(uVar9);
        }
        if ((int)uVar12 != 0) {
          (*pcVar8)();
          (*extraout_w11_02)(uVar12 & 0xffffffff);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param_1 + 0xd20c));
    }
    *(undefined4 *)(param_1 + 0xd20c) = 0;
    if (*(int *)(param_1 + 0xd220) != 0) {
      FUN_10074e50(*piVar2,*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0xd220));
      *(undefined4 *)(param_1 + 0xd220) = 0;
    }
    if (*(int *)(param_1 + 0xd21c) != 0) {
      uVar9 = (*pcVar8)();
      (*extraout_w11_03)(uVar9);
      *(undefined4 *)(param_1 + 0xd21c) = 0;
    }
    uVar11 = 0;
    do {
      iVar1 = param_1 + uVar11 * 4;
      if (*(int *)(iVar1 + 0xd0fc) != 0) {
        FUN_10074e50(*(undefined4 *)(param_1 + 0xcf20),*(undefined4 *)(param_1 + 0x34),
                     *(int *)(iVar1 + 0xd0fc));
        *(undefined4 *)(iVar1 + 0xd0fc) = 0;
      }
      if (*(int *)(iVar1 + 0xcffc) != 0) {
        uVar9 = (*pcVar8)();
        (*extraout_w11_04)(uVar9);
        *(undefined4 *)(iVar1 + 0xcffc) = 0;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 0x40);
    iVar3 = *(int *)(param_1 + 0xd1fc);
    iVar4 = *piVar2;
    iVar5 = *(int *)(param_1 + 0x34);
    iVar1 = iVar4 + 0x4a0;
    (*(code *)PTR_FUN_100c90b0)(iVar1);
    uVar11 = 0;
    do {
      piVar10 = (int *)(iVar4 + iVar5 * 0x1510 + 0x704 + uVar11 * 4);
      if (iVar3 == *piVar10) {
        *piVar10 = 0;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 0x10);
    (*pcVar8)();
    (*extraout_w11_05)(iVar3);
    (*(code *)PTR_FUN_100c9100)(iVar1);
    *(undefined4 *)(param_1 + 0xd1fc) = 0;
    uVar9 = (*pcVar8)();
    auVar13 = (*extraout_w11_06)(uVar9);
    *(undefined4 *)(param_1 + 0xd200) = 0;
    auVar13 = FUN_10074870(auVar13._0_8_,auVar13._8_8_,0x28,param_1 + 0xcf28);
    FUN_10074a80(auVar13._0_8_,auVar13._8_8_,1,param_1 + 0xcfc8,param_1 + 0xcfcc);
    piVar10 = (int *)(*piVar2 + 0x49c);
    do {
      iVar1 = *piVar10;
      if (iVar1 == param_1) {
        iVar1 = 0;
      }
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar10),0x10);
      if (bVar7) {
        *piVar10 = iVar1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    FUN_1007b640(*piVar2,*(int *)(param_1 + 0x34));
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      piVar10 = (int *)(iVar1 + 8);
      do {
        iVar3 = *piVar10;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar10),0x10);
        if (bVar7) {
          *piVar10 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar3 + -1 == 0) {
        if (*(short *)(iVar1 + 0xc) != 0) {
          uVar9 = (*(code *)PTR_FUN_100c90dc)(0);
          (*(code *)PTR_FUN_100c92fc)(*(short *)(iVar1 + 0xc),uVar9);
          iVar3 = *(int *)(iVar1 + 0x10);
          if (iVar3 != 0) {
            (*(code *)PTR_FUN_100c90b8)(iVar3);
            *(int *)(iVar1 + 0x10) = 0;
          }
        }
        (*pcVar8)();
        (*extraout_w11_07)(iVar1);
      }
    }
    *piVar2 = 0;
  }
  return;
}

